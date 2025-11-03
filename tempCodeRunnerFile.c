    do {
        printf("\nEnter your choice:\n1 = Enqueue\n2 = Dequeue\n3 = Display\n0 = Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 0:
                printf("EXIT\n");
                break;
            default:
                printf("INVALID CHOICE\n");
        }
    } while (choice != 0);

    return 0;
}
