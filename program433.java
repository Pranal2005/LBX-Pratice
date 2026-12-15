import java.util.*;

//Sequence kept by array, linkedlist,stack,queue,vector but hashset does not maintain the sequence

class program433
{
    public static void main(String A[])
    {
        HashSet <Integer> hobj = new HashSet<Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);

        System.out.println(hobj);       //51 21 101 11
    }
}