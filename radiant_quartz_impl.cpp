#include "radiant_quartz.h"

void bucket_histogram_counts() {
    std::vector<int> samples = {3, 17, 25, 42, 8, 55, 61, 73, 90, 12, 38, 99, 47};
    int bucket_width = 20;
    std::vector<int> histogram(5, 0);
    for (int s : samples) {
        std::size_t bucket = static_cast<std::size_t>(s / bucket_width);
        if (bucket < histogram.size()) ++histogram[bucket];
    }
    int fullest = 0;
    for (int h : histogram) if (h > fullest) fullest = h;
    (void)fullest;
}

void count_lattice_rectangle_boundary() {
    long long widths[3] = {4, 1, 7};
    long long heights[3] = {3, 5, 7};
    long long total_boundary = 0;
    for (int i = 0; i < 3; ++i) {
        long long interior = (widths[i] - 1) * (heights[i] - 1);
        long long total_points = (widths[i] + 1) * (heights[i] + 1);
        total_boundary += total_points - interior;
    }
    long long result = total_boundary;
    (void)result;
}

void tokenize_on_any_whitespace() {
    std::string text = "one\ttwo  three\nfour\r\nfive";
    std::vector<std::string> tokens;
    std::size_t i = 0;
    while (i < text.size()) {
        while (i < text.size() && (text[i] == ' ' || text[i] == '\t' || text[i] == '\n' || text[i] == '\r')) ++i;
        std::size_t begin = i;
        while (i < text.size() && !(text[i] == ' ' || text[i] == '\t' || text[i] == '\n' || text[i] == '\r')) ++i;
        if (i > begin) tokens.push_back(text.substr(begin, i - begin));
    }
    std::size_t longest = 0;
    for (const auto& t : tokens) if (t.size() > longest) longest = t.size();
    (void)longest;
}

void compute_crc32_bitwise() {
    std::string data = "123456789";
    unsigned int crc = 0xFFFFFFFFu;
    for (char ch : data) {
        crc ^= static_cast<unsigned char>(ch);
        for (int bit = 0; bit < 8; ++bit) {
            unsigned int mask = 0u - (crc & 1u);
            crc = (crc >> 1) ^ (0xEDB88320u & mask);
        }
    }
    unsigned int result = crc ^ 0xFFFFFFFFu;
    (void)result;
}

void compute_all_pairs_floyd() {
    const int n = 4;
    const int inf = 9999;
    std::vector<std::vector<int>> d = {{0, 5, inf, 10}, {inf, 0, 3, inf}, {inf, inf, 0, 1}, {inf, inf, inf, 0}};
    for (int k = 0; k < n; ++k)
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                if (d[i][k] + d[k][j] < d[i][j]) d[i][j] = d[i][k] + d[k][j];
    int sum = 0;
    for (int i = 0; i < n; ++i) for (int j = 0; j < n; ++j) if (d[i][j] < inf) sum += d[i][j];
    int result = sum;
    (void)result;
}
