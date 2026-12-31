class node
{
    public int data;
    public node prev;
    public node next;

    public node(int no)
    {
        data = no;
        prev = null;
        next = null;
    }
}

class DoublyCL
{
    public node first;
    public node last;
    public int iCount;

    public DoublyCL()
    {
        System.out.println("Linkedlist object gets created");
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }
}

class program569
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();

    }
}