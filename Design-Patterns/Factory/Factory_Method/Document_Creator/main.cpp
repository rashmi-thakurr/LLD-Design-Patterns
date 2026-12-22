#include <bits/stdc++.h>
using namespace std;

class Document{
    public:
        virtual void create() = 0;
};

class WordDocument : public Document{
    public:
        void create(){
            cout<< "Word Document created" << endl;
        }
};

class PDFDocument : public Document{
    public:
        void create(){
            cout<< "PDF Document created" << endl;
        }
};

class ExcelDocument : public Document{
    public:
        void create(){
            cout<< "Excel Document created" << endl;
        }
};

class DocumentCreator{
    public:
        virtual Document* createDocument() = 0;
};

class WordCreator : public DocumentCreator{
    public:
        Document* createDocument() override {
            return new WordDocument();
        }
};

class PDFCreator : public DocumentCreator{
    public:
        Document* createDocument() override {
            return new PDFDocument();
        }
};

class ExcelCreator : public DocumentCreator{
    public:
        Document* createDocument() override {
            return new ExcelDocument();
        }
};

int main() {
	// your code goes here
	DocumentCreator* creator = new PDFCreator();
    Document* doc = creator->createDocument();
    doc->create();

}

