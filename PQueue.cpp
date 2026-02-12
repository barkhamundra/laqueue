/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include "PQueue.h"



/*
 * Class Priority Queue
 */

		
/*
* Insert into Priority Queue
*/
void PQueue::push(void *item, int priority)
{
	node *tmp, *q; 
	tmp = new node;
	tmp->data = item;
	tmp->priority = priority;
	
	if (front == NULL || priority > front->priority)
	{
	    tmp->link = front;
	    front = tmp;
	}
	else 
	{
	    q = front;
	    while (q->link != NULL && q->link->priority >= priority)
	    {
	        q = q->link;
	    }
	    tmp->link = q->link;
	    q->link = tmp;
	}
}

/*
 * Delete from Priority Queue
 */
void* PQueue::top()
{
	/* Your code here */
	if (front == NULL)
	    return NULL;
    return front->data;
}
/*
 * Delete from Priority Queue
 */
void PQueue::pop()
{
	/* Your code here */
	if (front == NULL)
	    return;
    node *tmp = front;
    front = front->link;
    delete tmp;
}

/*
 * Print Priority Queue
 */
void PQueue::display()
{

	/* Your code here */
	node *ptr = front;
	if (front == NULL)
	    std::cout<<"Queue is empty\n";
    else
    {
        while(ptr != NULL)
        {
         	/* Use the following out command for the data */
	        std::cout<<ptr->priority<<" "<<(char*)ptr->data<<std::endl; 
	        ptr = ptr->link;
        }
    }

}
	