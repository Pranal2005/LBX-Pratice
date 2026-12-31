class node
{
    public int data;
    public node next;
    public node prev;

    public node(int no)
    {
        this.data = no;
        this.prev = null;
        this.next = null;
    }
}

class DoublyCL
{
    public node first ;
    public node last ;
    public int iCount ;

    public DoublyCL()
    {
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        newn.data = iNo;
        newn.prev = null;
        newn.next = null;

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first.prev  =newn;
            first = newn;
        }
        last.next = first;
        iCount++;
    }

    public void InsertLast(int iNo)
    {}

    public void InsertAtPos(int iNo,int iPos)
    {}

    public void DeleteFirst()
    {}

    public void DeleteLast()
    {}

    public void DeleteAtPos(int iPos)
    {}

    public void Display()
    {
        do
        {
            System.out.println(" | "+first.data+" | ->");
            first = first.next;
        }while(first != last.next);
    }

    public int Count()
    {
        return 0;
    }
}



public class program567
{
    public static void main(String A[])
    {
        int iRet = 0;
        DoublyCL obj = new DoublyCL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of node are: "+iRet);

    }
}
