#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bus.h"
#include "fileops.h"
#include "utils.h"
void menu(){
    printf("\n1 Add Bus\n2 View\n3 Search ID\n4 Search Route\n5 Book\n6 Cancel\n7 Delete\n8 Exit\n");
}
int main(){
    Bus *head=load_buses_from_file(DB_FILENAME);
    int ch;
    while(1){
        menu();
        scanf("%d",&ch);
        if(ch==1){
            int id,seats; float fare; char route[100];
            printf("ID: "); id=read_int();
            printf("Route: "); read_string(route,100);
            printf("Seats: "); seats=read_int();
            printf("Fare: "); fare=read_float();
            if(find_bus_by_id(head,id)) printf("Exists\n");
            else add_bus(&head,create_bus(id,route,seats,fare));
        } else if(ch==2) view_all_buses(head);
        else if(ch==3){
            int id; printf("ID: "); id=read_int();
            Bus*b=find_bus_by_id(head,id);
            if(!b) printf("Not found\n"); else printf("%d %s %d %d %.2f\n",b->id,b->route,b->total_seats,b->booked_seats,b->fare);
        } else if(ch==4){
            char r[100]; printf("Route search: "); read_string(r,100);
            Bus*b=find_bus_by_route(head,r);
            if(!b) printf("Not found\n"); else printf("%d %s\n",b->id,b->route);
        } else if(ch==5){
            int id; printf("ID: "); id=read_int();
            Bus*b=find_bus_by_id(head,id);
            if(b&&book_seat(b)) printf("Booked\n"); else printf("Fail\n");
        } else if(ch==6){
            int id; printf("ID: "); id=read_int();
            Bus*b=find_bus_by_id(head,id);
            if(b&&cancel_seat(b)) printf("Cancelled\n"); else printf("Fail\n");
        } else if(ch==7){
            int id; printf("ID: "); id=read_int();
            if(delete_bus(&head,id)) printf("Deleted\n"); else printf("Fail\n");
        } else if(ch==8){
            save_buses_to_file(DB_FILENAME,head);
            break;
        }
    }
    free_buses(head);
    return 0;
}
