#define getBlue(f, y, x) (f->data[3 * (f->cols * y + x) + 0])
#define getGreen(f, y, x) (f->data[3 * (f->cols * y + x) + 1])
#define getRed(f, y, x) (f->data[3 * (f->cols * y + x) + 2])
#define getGray(f, y, x) (f->data[f->cols * y + x])


#define setBlue(f, y, x, val) (f->data[3 * (f->cols * y + x) + 0] = val)
#define setGreen(f, y, x, val) (f->data[3 * (f->cols * y + x) + 1] = val)
#define setRed(f, y, x, val) (f->data[3 * (f->cols * y + x) + 2] = val)
#define setGray(f, y, x, val) (f->data[f->cols * y + x] = val)