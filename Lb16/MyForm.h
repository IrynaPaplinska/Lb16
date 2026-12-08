#pragma once
#using <Microsoft.VisualBasic.dll>

using namespace System::Collections::Generic;
namespace Lb16 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

		// Оголошення черги цілих чисел та допоміжних змінних
		System::Collections::Generic::Queue<int> myQueue1;
		int lastAddedValue;
		bool isQueueInitialized = false;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(296, 33);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(459, 15);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Створити чергу цілих чисел. Обчислити кількість двозначних елементів черги";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(123, 98);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(130, 15);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Введіть розмір черги";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(299, 98);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(264, 20);
			this->textBox1->TabIndex = 2;
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->Location = System::Drawing::Point(113, 154);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(263, 238);
			this->listBox1->TabIndex = 3;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(559, 168);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(322, 33);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Додати елементи";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(563, 242);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(317, 38);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Видалити елементи";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(570, 326);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(310, 46);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Обчислити";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1073, 499);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {// Перевіряємо, чи була черга ініціалізована
		if (isQueueInitialized)
		{
			// Перевіряємо, чи в черзі є елементи для видалення
			if (myQueue1.Count > 0)
			{
				// Видаляємо перший елемент з початку черги (за принципом FIFO)
				myQueue1.Dequeue();

				// Очищаємо список listBox1 перед оновленням
				listBox1->Items->Clear();

				// Заново виводимо всі поточні елементи черги у listBox1
				for each (int value in myQueue1)
				{
					listBox1->Items->Add(value.ToString());
				}
			}
			else
			{
				// Якщо елементів у черзі більше немає
				listBox1->Items->Add("Черга порожня");
			}
		}
		else
		{
			// Якщо видалення викликали до створення/заповнення черги
			listBox1->Items->Add("Черга ще не була ініціалізована");
		}
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {// Позначаємо чергу як ініціалізовану при першому зверненні
	if (!isQueueInitialized)
	{
		isQueueInitialized = true;
	}

	// Отримуємо максимальний розмір черги з текстового поля textBox1
	int size = Convert::ToInt32(textBox1->Text);

	// Перевіряємо, чи не перевищено заданого розміру черги
	if (myQueue1.Count < size)
	{
		// Відкриваємо вікно введення елемента черги (повертає введений рядок або порожній рядок при Cancel)
		String^ valueInput = Microsoft::VisualBasic::Interaction::InputBox(
			L"Введіть елемент черги:",
			L"Додавання елементу",
			L"0",
			-1, -1
		);
		// Якщо рядок порожній або натиснуто Cancel — перериваємо виконання методу
		if (valueInput == "")
		{
			return;
		}

		// Перетворюємо введений текст на ціле число
		int inputValue = Convert::ToInt32(valueInput);

		// Додаємо елемент у кінець черги (за принципом FIFO)
		myQueue1.Enqueue(inputValue);

		// Додаємо значення елемента у візуальний список listBox1
		listBox1->Items->Add(inputValue.ToString());

		// Зберігаємо останнє додане значення
		lastAddedValue = inputValue;
	}
	else
	{
		// Повідомлення про досягнення заданого розміру черги
		listBox1->Items->Add("Досягнуто ліміт чисел");
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	int count = 0; // Лічильник двозначних елементів черги

	// Перебираємо всі елементи черги myQueue1
	for each (int value in myQueue1)
	{
		// Беремо модуль числа, щоб враховувати як додатні (10..99), так і від'ємні (-99..-10) двозначні числа
		int absValue = Math::Abs(value);

		// Перевіряємо, чи є число двозначним
		if (absValue >= 10 && absValue <= 99)
		{
			count++; // Збільшуємо лічильник на 1
		}
	}

	// Виводимо підсумкову кількість двозначних елементів черги
	MessageBox::Show(count.ToString());
}
};
}
