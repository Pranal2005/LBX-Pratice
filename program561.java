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

class SinglyLL
{
    public node first;
    public int iCount;

    SinglyLL()
    {
        System.out.println("Object created sucessfully");
        first = null;
        iCount = 0;
    }
}

class program561
{
    public static void main(String A[])
    {
        node obj = new node(11);

        System.out.println(obj.data);

    }
}
