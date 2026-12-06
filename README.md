# Hingshabti Club Chatbot

A simple rule-based chatbot written in C++ using Regular Expressions (`<regex>`).
<img width="150" height="150" alt="503332031_17848399074481424_662317222749680017_n-2" src="https://github.com/user-attachments/assets/458727ff-51dd-4a5e-bd57-ba433325f054" />


The chatbot is designed to assist Hingshabti Club members and visitors by answering questions about club activities, games, events, and music quizzes.

## Features

- Rule-based response system
- Regex-based message recognition
- Interactive command-line interface
- Armenian language interface
- Exit command support

## Technologies

- C++
- Standard Template Library (STL)
- `<regex>`

## Project Structure

```text
HingshabtiChatbot/
├── include/
│   ├── Chatbot.h
│   └── Rules.h
├── src/
│   └── main.cpp
├── .gitignore
└── README.md
```

## Getting Started

### Build

Compile the project using a C++ compiler:

```bash
g++ -std=c++17 main.cpp Chatbot.cpp Rules.cpp -o chatbot
```

### Run

```bash
./chatbot
```

## Usage

Start the chatbot and type your questions.

Example:

```text
=== Հինգշաբթի ակումբի օգնական ===

Դուք: Բարև
Բոտ: Բարև։ Ինչո՞վ կարող եմ օգնել։

Դուք: Ի՞նչ միջոցառումներ եք կազմակերպում։
Բոտ: ...

Դուք: exit
```

## License

This project was developed for educational purposes in collaboration with the founders of **Hingshabti Club**.
