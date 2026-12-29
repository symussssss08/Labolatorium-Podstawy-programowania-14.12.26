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

   
    
    struct Node
    {
        int key = -1; 
        string data = ""; 
        Node* next = nullptr; 
    };
    Node* head = nullptr; 
    Node* lastAdded = nullptr; 
    
    void insertNode(int key, string data)
    {
        Node* newNode = new Node(); 
        newNode->key = key; 
        newNode->data = data;
        newNode->next = nullptr;  

        if (head == nullptr)
        {
            head = newNode;
            lastAdded = newNode; 
        }
        else if (key < head->key)
        {
            newNode->next = head; 
            head = newNode;
        }
        else
        {
            Node* current = head; 
            while (current->next != nullptr && current->next->key <= key)
            {
                current = current->next; 
            }

            newNode->next = current->next; 
            current->next = newNode; 

            if (newNode->next == nullptr)
            {
                lastAdded = newNode; 
            }
        }
    }
    void displayList()
    {
        Node* temp = head;
        int i = 1; 
        while (temp != nullptr)
        {
            cout << i << " - " << "Key: " << temp->key << ", Data: " << temp->data << endl;
            temp = temp->next; 
            i++;
        }
    }


    void deleteElement(Node* elementToRemove)
    {
       
        if (head == elementToRemove && elementToRemove->next == nullptr)
        {
            head = nullptr; 
            lastAdded = nullptr;
            delete elementToRemove; 
        }
        else if (head == elementToRemove && elementToRemove->next != nullptr)
        {
            head = head->next;
            delete elementToRemove;
        }
        else if (elementToRemove->next == nullptr)
        {
            Node* element = head;
            while (element->next != elementToRemove)
            {
                element = element->next; 
            }
            element->next = nullptr;
            lastAdded = element;
            delete elementToRemove;
        }
        else if (head != elementToRemove && elementToRemove->next != nullptr)
        {
            Node* element = head; 
            while (element->next != elementToRemove)
            {
                element = element->next;
            }
            element->next = elementToRemove->next;
            delete elementToRemove; 
        }


    }
    
    void modifyElement(Node* elementToModify, int newKey, string newData)
    {
        if(elementToModify == nullptr)
            return; 
        if (elementToModify->key = newKey)
        {
            elementToModify->data = newData;
            return; 
        }
        if (elementToModify == head)
        {
            head = head->next;
            if (head == nullptr)
            {
                lastAdded = nullptr; 
            }
            else
            {
                Node* prev = head; 
                while (prev != nullptr && prev->next != elementToModify)
                {
                    prev = prev->next; 
                }
                if (prev != nullptr)
                {
                    prev->next = elementToModify->next; 
                    if (elementToModify == lastAdded)
                    {
                        lastAdded = prev;
                    }
                }
            }
        }
        
        delete elementToModify; 

        insertNode(newKey, newData);

    }

    void func()
    {
        Node* element = head;
        int liczba_elementow = 0; 
        int suma_key = 0; 
        int najmniejsza = element->key; 
        int najwieksza = element->key;
        if (element == nullptr)
        {
            cout << "Lista jest pusta." << endl;
            return; 
        }
        while (element != nullptr)
        {
            int klucz = element->key;
            suma_key += klucz;
            liczba_elementow++;
            if (klucz > najwieksza)
            {
                najwieksza = klucz; 
            }
            if(klucz < najmniejsza)
            {
                najmniejsza = klucz; 
            }
            element = element->next; 
               
        }
        double srednia = (double)suma_key / liczba_elementow;
        cout << "Liczba elementow listy: " << liczba_elementow << endl; 
        cout << "Suma wszystkich wartosci pola key: " << suma_key << endl; 
        cout << "Srednia arytmetyczna wartosci pola key: " << srednia << endl; 
        cout << "Najmniejsza wartosc: " << najmniejsza << endl; 
        cout << "Najwieksza wartosc: " << najwieksza << endl; 
    }
    

    Node* foundNode(int key)
    {
        Node* element = head; 
        while (element != nullptr)
        {
            if (element->key == key)
            {
                return element; 
            }
            element = element->next; 
        }
        return nullptr; 
    }
    void info(Node* foundNode)
    {
        if (foundNode == nullptr)
        {
            cout << "Nie znaleziono elementu" << endl;
        }
        else
        {
            cout << "Znaleziono element, numer jego klucza to: " << foundNode->key << " Zawiera: " << foundNode->data << endl; 
        }
    }


    void deleteAll(int key)
    {
       Node* element = head; 
       Node* prev = nullptr; 

       while (element != nullptr)
       {
           if (element->key == key)
           {
               Node* toDelete = element; 

               if (prev == nullptr)
               {
                   head = element->next; 
               }
               else
               {
                   prev->next = element->next; 
               }
               element = element->next; 
               delete toDelete; 
           }
           else
           {
               prev = element; 
               element = element->next; 
           }
       }
       
    }


    void reverseList()
    {
        if (head == nullptr || head->next == nullptr)
        {
            return; 
        }


        Node* element = head;
        lastAdded = head;
        Node* prev = nullptr;
        Node* nextNode = nullptr;


        while (element != nullptr)
        {
            nextNode = element->next; 
            element->next = prev; 
            prev = element;
            element = nextNode; 
        }
        head = prev; 
    }

    Node* copyList(Node* sourceHead)
    {
        if (sourceHead == nullptr)
        {
            return nullptr; 
        }
        

        Node* newHead = new Node; 

        newHead->key = sourceHead->key; 
        newHead->data = sourceHead->data; 
        newHead->next = nullptr; 
        Node* newCurrent = newHead; 
        Node* oldCurrent = sourceHead->next; 
        while (oldCurrent != nullptr)
        {
            Node* newNode = new Node; 
            newNode->key = oldCurrent->key; 
            newNode->data = oldCurrent->data; 
            newNode->next = nullptr; 
            newCurrent->next = newNode;
            newCurrent = newNode; 
            oldCurrent = oldCurrent->next; 
        }
        return newHead; 
    }

    void printList(Node* start)
    {
        Node* current = start; 
        while (current != nullptr)
        {
            cout << "(" << current->key << ", " << current->data << ") ->";
            current = current->next; 
        }
        cout << "nullptr\n";
    }

    void freeList(Node*& start)
    {
        while (start != nullptr)
        {
             Node* toDelete = start; 
             start = start->next; 
             delete toDelete; 
        }
    }


    Node* findNode(int key)
    {
        Node* element = head; 

        while (element != nullptr)
        {
            if (element->key == key)
            {
                return element; 
            }
            else
            {
                element = element->next; 
            }
        }
        return nullptr; 
      
    }


    void showSearchResult(Node* found, int key)
    {
        if (found != nullptr)
        {
            cout << found->key << " " << found->data << endl; 
        }
        else
        {
            cout << "Elementu o podanym kluczu nie ma" << endl; 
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
    
    

    //======Zadania======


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

    int numer; 
    cout << "Ktory element usunac? (ponumerowane nie przezemnie)"; 
    cin >> numer; 
    if (numer < 1 || numer > n)
    {
        cout << "Nieprawidlowy numer!" << endl;
        return 0; 
    }
    Node* elementToRemove = head;
    for (int i = 1; i < numer; i++)
    {
        elementToRemove = elementToRemove->next;
    }
    if (elementToRemove != nullptr)
    {
        deleteElement(elementToRemove);
        cout << "Lista po usunieciu: " << endl;
        displayList(); 
        n--;
    }
    else
    {
        cout << "Nie ma takiego elementu!" << endl;
    }
    int element; 
    cout << "Podaj element do modyfikacji - "; 
    cin >> element; 
    if (element < 1 || element > n)
    {
        cout << "Nieprawidlowy element!" << endl;
        return 0;
    }
    Node* elementModyfication = head; 
    for (int i = 1; i < element && elementModyfication != nullptr; i++)
    {
        elementModyfication = elementModyfication->next;
    }
    cout << "Write new integrer numeber: ";
    cin >> key; 
    cout << "Write new string: ";
    cin >> data;
    modifyElement(elementModyfication, key, data);
    displayList(); 
    func(); 

    int z; 
    cout << "Podaj numer szukanego elementu";
    cin >> z; 
    info(foundNode(z)); 
    int y; 
    cout << "Podaj klucz elementu ktorego chcesz usunac: "; 
    cin >> y; 
    deleteAll(y);
    displayList(); 


    Node* copiedHead = copyList(head);


    cout << "Oryginal: ";
    printList(head); 
    cout << "Kopia: ";
    printList(copiedHead); 

    if (copiedHead != nullptr)
    {
        copiedHead->key = 999; 
    }


    cout << "\nPo modyfikacji kopii:\n";
    cout << "Oryginal: ";
    printList(head);
    cout << "Kopia: ";
    printList(copiedHead); 
    displayList(); 
    


    int u; 
    cout << "Podaj klucz ktory chcesz znalezc";
    cin >> u; 
    showSearchResult(findNode(u), u);


    freeList(head);
    freeList(copiedHead);



    return 0; 


    */


    // to samo ale do analizowania



    int n, key;
    string data;
    cout << "Enter the number of nodes: ";
    cin >> n;
    cout << "[DEBUG] n = " << n << ", head = " << head << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter key and data for node " << i + 1 << ": " << endl;
        cout << "Please write integer number: ";
        cin >> key;
        cout << "Please write any string: ";
        cin >> data;

        cout << "[DEBUG] Przed insertNode: i=" << i << ", head=" << head << endl;
        insertNode(key, data);
        cout << "[DEBUG] Po insertNode(" << key << ", " << data << "): head=" << head << endl;
    }

    cout << "\nThe entire list: " << endl;
    displayList();

    int numer;
    cout << "Ktory element usunac (ponumerowane nie przezemnie): ";
    cin >> numer;
    if (numer < 1 || numer > n)
    {
        cout << "Nieprawidlowy numer!" << endl;
        return 0;
    }

    Node* elementToRemove = head;
    cout << "[DEBUG] Start szukania do usuniecia: elementToRemove = head (" << elementToRemove << ")" << endl;
    for (int i = 1; i < numer; i++)
    {
        cout << "[DEBUG] Krok i=" << i << ": przed przesunieciem elementToRemove=" << elementToRemove;
        if (elementToRemove != nullptr)
            cout << " (key=" << elementToRemove->key << ")";
        cout << endl;

        elementToRemove = elementToRemove->next;

        cout << "[DEBUG] Krok i=" << i << ": po przesunieciu elementToRemove=" << elementToRemove;
        if (elementToRemove != nullptr)
            cout << " (key=" << elementToRemove->key << ")";
        cout << endl;
    }

    if (elementToRemove != nullptr)
    {
        cout << "[DEBUG] Usuwam wezel pod adresem " << elementToRemove
            << " (key=" << elementToRemove->key << ", data=" << elementToRemove->data << ")" << endl;
        deleteElement(elementToRemove);
        cout << "Lista po usunieciu: " << endl;
        displayList();
        n--;
        cout << "[DEBUG] Po usunieciu: n = " << n << ", head = " << head << endl;
    }
    else
    {
        cout << "Nie ma takiego elementu!" << endl;
    }

    int element;
    cout << "\nPodaj element do modyfikacji - ";
    cin >> element;
    if (element < 1 || element > n)
    {
        cout << "Nieprawidlowy element!" << endl;
        return 0;
    }

    Node* elementModyfication = head;
    cout << "[DEBUG] Start szukania do modyfikacji: elementModyfication = head (" << elementModyfication << ")" << endl;
    for (int i = 1; i < element && elementModyfication != nullptr; i++)
    {
        cout << "[DEBUG] Krok i=" << i << ": elementModyfication=" << elementModyfication
            << " (key=" << elementModyfication->key << ") -> ide na next" << endl;
        elementModyfication = elementModyfication->next;
    }

    if (elementModyfication != nullptr)
    {
        cout << "[DEBUG] Znaleziono do modyfikacji: adres=" << elementModyfication
            << " (stary key=" << elementModyfication->key
            << ", stare data=" << elementModyfication->data << ")" << endl;
    }

    cout << "Write new integer number: ";
    cin >> key;
    cout << "Write new string: ";
    cin >> data;
    modifyElement(elementModyfication, key, data);
    cout << "[DEBUG] Po modifyElement -> nowy key=" << key << ", nowe data=" << data << endl;
    displayList();
    func();

    int z;
    cout << "\nPodaj numer szukanego elementu: ";
    cin >> z;
    cout << "[DEBUG] Wywoluje info(foundNode(" << z << "))" << endl;
    info(foundNode(z));

    int y;
    cout << "\nPodaj klucz elementu ktorego chcesz usunac: ";
    cin >> y;
    cout << "[DEBUG] Wywoluje deleteAll(" << y << "), head przed = " << head << endl;
    deleteAll(y);
    cout << "[DEBUG] Po deleteAll(" << y << "), head po = " << head << endl;
    displayList();

    cout << "\n[DEBUG] Wywoluje copyList(head)..." << endl;
    Node* copiedHead = copyList(head);
    cout << "[DEBUG] Oryginalny head = " << head << ", skopiowany copiedHead = " << copiedHead << endl;

    cout << "Oryginal: ";
    printList(head);
    cout << "Kopia:    ";
    printList(copiedHead);

    if (copiedHead != nullptr)
    {
        cout << "[DEBUG] Zmieniam copiedHead->key z " << copiedHead->key << " na 999" << endl;
        copiedHead->key = 999;
    }

    cout << "\nPo modyfikacji kopii:\n";
    cout << "Oryginal: ";
    printList(head);
    cout << "Kopia:    ";
    printList(copiedHead);
    displayList();

    int u;
    cout << "\nPodaj klucz ktory chcesz znalezc: ";
    cin >> u;
    cout << "[DEBUG] Wywoluje findNode(" << u << ") na head = " << head << endl;
    showSearchResult(findNode(u), u);

    cout << "\n[DEBUG] Zwalniam pamiec obu list (freeList)..." << endl;
    freeList(head);
    freeList(copiedHead);
    cout << "[DEBUG] Po freeList: head = " << head << ", copiedHead = " << copiedHead << endl;

   
  

    return 0;




}

