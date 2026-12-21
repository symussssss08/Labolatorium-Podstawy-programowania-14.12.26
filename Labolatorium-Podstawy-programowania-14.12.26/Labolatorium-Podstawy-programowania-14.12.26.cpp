// Labolatorium-Podstawy-programowania-14.12.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>

using namespace std; 

   /*
   struct Node
   {
       int klucz;
       Node* next;
   };

   Node* head = nullptr;
   Node* lastAdded = nullptr;
   

    void dodajNaPoczatek(int liczba)
    {
        Node* element = new Node; 
        element->klucz = liczba;
        element->next = head;
        head = element; 
        if (lastAdded == nullptr)
        {
            lastAdded = element;
        }
           
        
    }

    void dodajNoweDane(int liczba)
    {
        if (lastAdded == nullptr)
        {
            dodajNaPoczatek(liczba);
            return;
        }
            
        Node* element = new Node; 
        element->klucz = liczba; 
        element->next = nullptr;
        lastAdded->next = element;
        lastAdded = element;
    }

    void wyswietl(Node* start)
    {
        Node *element = start; 
        while (element != nullptr)
        {
            cout << element->klucz << " ";
            element = element->next;
        }
        cout << endl;
    }

    void usunPierwszyElement()
    {
        Node* element = head; 
        if(head == nullptr)
            return; 
        if (head->next != nullptr)
        {
            head = head->next; 
            delete element; 
        }
        else
        {
            delete head;
            head = nullptr;
            lastAdded = nullptr;
        }
    }
    */

    void insertNode(int key, string data);
    void displayList(); 
    struct Node
    {
        int key = -1; 
        string data = ""; 
        Node* next = nullptr; 
    };
    Node* head = nullptr; 
    
    void insertNode(int key, string data)
    {
        Node* newNode = new Node(); 
        newNode->key = key; 
        newNode->data = data;
        newNode->next = nullptr; 

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head; 
            while (temp->next != nullptr)
            {
                temp = temp->next; 
            }
            temp->next = newNode; 
        }
    }
    void displayList()
    {
        Node* temp = head;
        while (temp != nullptr)
        {
            cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
            temp = temp->next; 
        }
    }
    
    



int main()
{
    /*
    dodajNaPoczatek(10); 
    dodajNaPoczatek(20); 

    dodajNoweDane(30);
    dodajNoweDane(40); 

    dodajNaPoczatek(25);

    cout << "Zawartoscc listy: ";
    wyswietl(head);

    usunPierwszyElement();
    cout << "Nowa zawartosc listy: ";
    wyswietl(head);
    */

    int n, key; 
    string data; 
    cout << "Enter the number of nodes: ";
    cin >> n; 

    for (int i = 0; i < n; i++)
    {
        cout << "Enter key and data for node " << i + 1 << ": " << endl; 
        cout << "Please write integer number: ";
        cin >> key; 
        cout << "Please write any string: ";
        cin >> data;
        insertNode(key, data);
    }

    cout << "The entire list: " << endl; 
    displayList(); 
   
    



}

