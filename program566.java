class node
{
    public int data;
    public node next;

    public node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyCL
{
    public node first;
    public node last;
    public int iCount;

    public SinglyCL()
    {
        System.out.println("Object is created successfully");
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        newn.data = iNo;
        newn.next = null;
        
        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        last.next = first;
        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);

        newn.data = iNo;
        newn.next = null;

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            last = newn;
        }
        last.next = first;
        iCount++;
    }

    public void DeleteFirst()
    {
        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            first = first.next;
        }
        last.next = first;
        iCount--;
    }

    public void DeleteLast()
    {
        node temp = null;

        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            temp = first;

            while(temp.next != last)
            {
                temp = temp.next;
            }
            last = temp;

        }
        last.next = first;
        iCount--;
    }

    public void Display()
    {

        do
        {
            System.out.print(" | "+first.data+" | ->" );
            first = first.next;
        }while(first != last.next);
        System.out.println("\n");
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(int iNo,int iPos)
    {
        node newn = null;
        node temp = null;
        int iSize = 0, i = 0;

        iSize = Count();

        if((iPos < 1) || (iPos > iSize+1))
        {
            System.out.println("Invalid Position");
        }
        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iSize+1)
        {
            InsertLast(iNo);
        }
        else
        {
            newn = new node(iNo);

            newn.data = iNo;
            newn.next = null;

            temp = first;

            for(i = 1; i < iPos -1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            last.next = first;
            iCount++;
        }
    }

public void DeleteAtPos(int iPos)
    {
        node temp = null;
        int iSize = 0, i = 0;

        iSize = Count();

        if((iPos < 1) || (iPos > iSize))
        {
            System.out.println("Invalid Position");
            return;
        }
        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iSize)
        {
            DeleteLast();
        }
        else
        {
            temp = first;

            for(i = 1; i < iPos -1; i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
            iCount--;
        }
    }



}

public class program566
{
    public static void main(String A[])
    {
    int iRet;
    SinglyCL obj = new SinglyCL();
    
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    System.out.println("Number of element are: " + iRet);

    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(151);

    obj.Display();

    iRet = obj.Count();
    System.out.println("Number of element are: " + iRet);

    obj.InsertAtPos(105,5);
    
    obj.Display();

    iRet = obj.Count();
    System.out.println("Number of element are: " + iRet);

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    System.out.println("Number of element are: " + iRet);
    }
}
