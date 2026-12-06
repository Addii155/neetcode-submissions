class LinkedList {
public:
    LinkedList * head=NULL;
    int data;
    LinkedList* next= NULL;
    LinkedList() {
        next=NULL;
    }

    int get(int index) {
        LinkedList *temp = head;
        int i=0;
        while(i<index && temp)
        {
            temp=temp->next;
            i++;
        }
        return temp? temp->data : -1;
    }

    void insertHead(int val) {
        LinkedList* temp = new LinkedList();
        temp->data=val;
        temp->next=NULL;
        if(!head)
        {
            head=temp;
        }
        else
        {
            temp->next=head;
            head = temp;
        }
    }
    
    void insertTail(int val) {
        LinkedList* temp = new LinkedList();
        temp->data=val;
        temp->next=NULL;
        if(!head)
        {
            head=temp;
            return;
        }
        else
        {
            LinkedList* t = head;
            while(t->next)
            {
                t=t->next;
            }
            t->next=temp;
        }
    }

    bool remove(int index) {
        LinkedList * temp = head;
        if(!head) return false;
        if(index==0)
        {
            head=head->next;
            return true;
        }
        int i=0;
        while(i<(index-1) && temp->next)
        {
            temp=temp->next;
            i++;
        }
        if(temp && temp->next)
        {
            temp->next=temp->next->next? temp->next->next:NULL;
            return true;
        }
        if(temp && !temp->next ) {
            return false;
        }
        // temp->next=temp->next->next? temp->next->next:NULL;
        return false;
    }

    vector<int> getValues() {
          LinkedList * temp = head;
          vector<int>arr;
          while(temp)
          {
            arr.push_back(temp->data);
            temp=temp->next;
          }
          return arr;
    }
};
