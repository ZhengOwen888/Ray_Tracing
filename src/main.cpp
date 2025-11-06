#include <iostream>

int main()
{
    // Image

    int image_width = 256;
    int image_height = 256;

    // Render
    std::cout << "P3\n" << image_width << " " << image_height << "\n255\n";

    for (int height = 0; height < image_height; height++)
    {
        std::clog << "\rScanlines remaining: " << (image_height - height) << " " << std::flush;
        for (int width = 0; width < image_width; width++)
        {
            auto r = static_cast<double>(width) / (image_width - 1);
            auto g = static_cast<double>(height) / (image_height - 1);
            auto b = 0.0;

            int ir = int(255.999 * r);
            int ig = int(255.999 * g);
            int ib = int(255.999 * b);

            std::cout << ir << " " << ig << " " << ib << "\n";
        }
    }

    std::clog << "\rDone.               \n" << std::flush;

    return 0;
}