// Q2. Digital Image Metadata - Multilevel Inheritance
#include <iostream>
#include <string>
using namespace std;

class Image
{
    protected:
        int width;  // in pixels
        int height; // in pixels

    public:
        Image(int w, int h)
        {
            width = w;
            height = h;
        }

        int totalPixels()
        {
            return width * height;
        }
};

class CompressedImage : public Image
{
    protected:
        double compressionRatio; // in percentage

    public:
        CompressedImage(int w, int h, double ratio) : Image(w, h)
        {
            compressionRatio = ratio;
        }

        double effectiveSize()
        {
            // effective size = original pixels * compression % / 100
            return totalPixels() * compressionRatio / 100;
        }
};

class EncryptedImage : public CompressedImage
{
    string algorithm;

    public:
        EncryptedImage(int w, int h, double ratio, string algo) : CompressedImage(w, h, ratio)
        {
            algorithm = algo;
        }

        void display()
        {
            cout << "Image Width: " << width << " pixels" << endl;
            cout << "Image Height: " << height << " pixels" << endl;
            cout << "Original Size: " << totalPixels() << " pixels" << endl;
            cout << "Compression Ratio: " << compressionRatio << "%" << endl;
            cout << "Effective Size after Compression: " << effectiveSize() << " pixels" << endl;
            cout << "Encryption Algorithm: " << algorithm << endl;
        }
};

int main()
{
    EncryptedImage img(1920, 1080, 25, "AES-256");
    img.display();
    return 0;
}
