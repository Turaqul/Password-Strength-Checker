#pragma once
#include <string>
using namespace System;
using namespace System::Text::RegularExpressions;
namespace Project11 {
using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;
public ref class MyForm : public Form
{
public:
    MyForm(void)
    {
        InitializeComponent();
    }
protected:
    ~MyForm()
    {
        if (components)
            delete components;
    }
private:
    Label^ label1;
    Label^ label2;
    Label^ label3;
    TextBox^ textBox1;
    Button^ button1;
    Button^ button2;
    Button^ button3;
    Button^ button4;
    Label^ label5;
    Label^ label6;
    Label^ label7;
    Label^ label8;
    Label^ label9;

    System::ComponentModel::Container ^components;
#pragma region Windows Form Designer generated code
    void InitializeComponent(void)
    {
        this->label1 = gcnew Label();
        this->label2 = gcnew Label();
        this->label3 = gcnew Label();
        this->textBox1 = gcnew TextBox();
        this->button1 = gcnew Button();
        this->button2 = gcnew Button();
        this->button3 = gcnew Button();
        this->button4 = gcnew Button();
        this->label5 = gcnew Label();
        this->label6 = gcnew Label();
        this->label7 = gcnew Label();
        this->label8 = gcnew Label();
        this->label9 = gcnew Label();
        this->SuspendLayout();
        // label2
        this->label2->Text = L"Parol kuchini tekshirish";
        // textBox1
        this->textBox1->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14);
        // button1
        this->button1->Text = L"Tekshirish";
        this->button1->Click += gcnew EventHandler(this, &MyForm::button1_Click);
        // label9 (eslatma)
        this->label9->Text =
            L"Parol kamida 8 ta belgi, katta/kichik harf, raqam va maxsus belgi bo‘lishi kerak.";
        this->ClientSize = System::Drawing::Size(682, 553);
        this->BackColor = Color::White;
        this->Text = L"Parol tekshirish";
        this->Controls->Add(textBox1);
        this->Controls->Add(button1);
        this->Controls->Add(label5);
        this->Controls->Add(label6);
        this->Controls->Add(label7);
        this->Controls->Add(label8);
        this->Controls->Add(label9);
        this->Controls->Add(label2);
        this->ResumeLayout(false);
    }
#pragma endregion
private:
    System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
    {
        String^ password = textBox1->Text;
        label5->Text = "";
        label6->Text = "";
        label7->Text = "";
        bool hasLength = password->Length >= 8;
        bool hasUpper = Regex::IsMatch(password, "[A-Z]");
        bool hasLower = Regex::IsMatch(password, "[a-z]");
        bool hasDigit = Regex::IsMatch(password, "[0-9]");
        bool hasSymbol = Regex::IsMatch(password, "[^a-zA-Z0-9]");
        if (hasLength && hasUpper && hasLower && hasDigit && hasSymbol)
            label5->Text = "KUCHLI PAROL";
        else if ((hasUpper + hasLower + hasDigit + hasSymbol) >= 3 && hasLength)
            label6->Text = "O‘RTACHA PAROL";
        else
            label7->Text = "YAROQSIZ PAROL";
    }
};
}