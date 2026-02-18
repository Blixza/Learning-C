#include "stdio.h"
#include "stdlib.h"

typedef struct Shape* (*ShapeAction)(struct Shape* list, int* count);

enum ShapeType {
    RECTANGLE,
    SQUARE
};

struct Shape {
    enum ShapeType type;
    int count;
    float *sides;
};

struct Shape triangle;
struct Shape square;

struct Shape *shapes = NULL;
int count = 0;

void init_shape(struct Shape *s, int sides_count) {
    s->count = sides_count;
    s->sides = malloc(sides_count * sizeof(float));
}

void manage_shapes(struct Shape** list, int* count, ShapeAction action) {
    struct Shape* updated_list = action(*list, count);
    if (updated_list != NULL || *count == 0) {
        *list = updated_list;
    }
}

struct Shape* add_shape(struct Shape* list, int* count) {
    int new_count = *count + 1;

    struct Shape* temp = realloc(list, new_count * sizeof(struct Shape));

    if (temp != NULL) {
        *count = new_count;
        temp[*count - 1].sides = NULL;
        return temp;
    }

    return list;
}

struct Shape* remove_shape(struct Shape* list, int* count) {
    if (*count <= 0) return list;

    free(list[*count - 1].sides);

    int new_count = *count - 1;

    if (new_count == 0) {
        free(list);
        *count = 0;
        return NULL;
    }

    struct Shape* temp = realloc(list, new_count * sizeof(struct Shape));

    if (temp != NULL) {
        *count = new_count;
        return temp;
    }

    return list;
}

void clear_all_shapes(struct Shape** list, int* count) {
    if (*count <= 0) return;

    for (int i = 0; i < *count; i++) {
        free((*list)[i].sides);
    }

    free(*list);
    *count = 0;
}

float area(struct Shape* shape) {
    float result;

    switch (shape->type) {
        case SQUARE:
            return shape->sides[0]*shape->sides[0];
        case RECTANGLE:
            return shape->sides[0]*shape->sides[1];
    }

    return result;
}

int main() {
    struct Shape* list = NULL;
    int count = 0;

    manage_shapes(&list, &count, add_shape);
    list[0].type = RECTANGLE;
    list[0].count = 2;

    list[0].sides = malloc(list[0].count * sizeof(float));

    if (list[0].sides != NULL) {
        list[0].sides[0] = 3.0;
        list[0].sides[1] = 5.0;
    }

    printf("%.2f\n", area(&list[0]));

    clear_all_shapes(&list, &count);

    list[0].type = SQUARE;
    list[0].count = 4;

    list[0].sides = malloc(list[0].count * sizeof(float));

    if (list[0].sides != NULL) {
        list[0].sides[0] = 3.0;
    }

    printf("%.2f\n", area(&list[0]));

    return 0;
}