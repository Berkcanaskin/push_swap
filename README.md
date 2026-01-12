# push_swap - Stack Sorting Algoritması

## 📚 Proje Açıklaması

**push_swap**, iki yığın (stack) kullanarak sayıları sıralamak gereken bir algoritma tasarım ve implementasyon projesidir. Bu proje, veri yapıları, algoritmik thinking ve optimization gibi önemli konseptleri öğretir.

## 🎯 Problem

```
Başlangıç:
Stack A: 3 2 1
Stack B: (boş)

Hedef:
Stack A: 1 2 3
Stack B: (boş)
```

- İki stack var: A ve B
- Başlangıçta tüm sayılar A'da, B boştur
- Amaç: A'yı sıralanmış şekilde yapmak
- B sadece yardımcı olarak kullanılır

## 📖 İzin Verilen Operasyonlar

### Stack A Operasyonları
- **pa** (push a): B'nin üstündeki elemanı A'ya taşı
- **sa** (swap a): A'nın üst iki elemanını değiştir

### Stack B Operasyonları
- **pb** (push b): A'nın üstündeki elemanı B'ye taşı
- **sb** (swap b): B'nün üst iki elemanını değiştir

### Her İki Stack İçin
- **ss**: Sa ve Sb'yi beraber yapı
- **ra** (rotate a): A'nın tüm elemanlarını yukarı döndür (head → tail)
- **rb** (rotate b): B'nin tüm elemanlarını yukarı döndür
- **rr**: Ra ve Rb'yi beraber yap
- **rra** (reverse rotate a): A'nın tüm elemanlarını aşağı döndür (tail → head)
- **rrb** (reverse rotate b): B'nin tüm elemanlarını aşağı döndür
- **rrr**: Rra ve Rrb'yi beraber yap

## 🛠️ Örnek Yürütme

```
Başlangıç:
Stack A: [3, 2, 1]
Stack B: []

İşlem: pb
Stack A: [3, 2]
Stack B: [1]

İşlem: pb
Stack A: [3]
Stack B: [1, 2]

İşlem: pa
Stack A: [3, 2]
Stack B: [1]

...
```

## 🎯 Modüller

### 1. Argument Processing (`arg_process.c`)
- Komut satırı argümanlarını işleme
- Hata kontrolü (duplicate, non-numeric, etc.)
- Stack A'yı başlatma

### 2. Stack Operations (`*_ops.c`)
- `push_a()`, `push_b()` - Eleman taşıma
- `swap_a()`, `swap_b()` - Swap işlemleri
- `rotate_a()`, `rotate_b()` - Döndürme
- `reverse_rotate_a()`, `reverse_rotate_b()` - Ters döndürme

### 3. Sorting Algorithms (`sort_algorithms.c`, `sorting_large.c`)
- Küçük stack'ler (≤ 5 eleman) için optimal sort
- Büyük stack'ler için efficient sort

### 4. Indexing (`indexing.c`)
- Sayıları sıraya göre index'leme
- Relative positioning

### 5. Utilities
- `utils_string.c` - String işlemleri
- `utils_memory.c` - Memory yönetimi
- `utils_check.c` - Kontrol fonksiyonları

## 💡 Algoritma Stratejileri

### Küçük Stack'ler (2-5 Eleman)

```
3 eleman:
- Sıralandı mı kontrol et
- Değilse optimal move sırası belirle

Örnek: [3, 1, 2]
-> sa (swap)      [1, 3, 2]
-> ra (rotate)    [3, 2, 1]
-> sa (swap)      [3, 1, 2]
```

### Büyük Stack'ler (Turk Algorithm)

```
1. Stack A'daki elemanları B'ye taşı (chunk by chunk)
2. B'deki elemanları sıralı şekilde A'ya geri taşı

Örnek (100 eleman):
- A'dan B'ye 50 eleman taşı
- B'den A'ya en büyük elemanı taşı
- Tekrar et
```

## 🛠️ Kullanım

```bash
cd push_swap
make                        # Binary oluştur

# Komut satırında sayıları ver
./push_swap 3 2 1
# Output: sa\nra\nsa\n... (operations)

# Sayı satırını pipe ile ver
echo "3 2 1" | xargs ./push_swap

# Rasgele sayılarla test
./push_swap $(seq 1 5 | shuf)
```

## 📚 Öğrenme Çıktıları

✅ Stack veri yapısı mastered  
✅ Algoritma tasarımı ve optimization öğrenildi  
✅ Sorting algoritmaları pratik yapıldı  
✅ Problem solving ability artırıldı  
✅ Code efficiency anlaşıldı  
✅ Testing ve debugging becerisi geliştirildi  

## 🔧 Dosya Yapısı

```
push_swap/
├── main.c                  # Entry point
├── arg_process.c           # Argument processing
├── indexing.c              # Index management
├── push_ops.c              # Push operations
├── swap_ops.c              # Swap operations
├── rotate_ops.c            # Rotate operations
├── rev_rotate_ops.c        # Reverse rotate ops
├── restore_to_a.c          # Restore logic
├── sort_algorithms.c       # Small sort
├── sorting_large.c         # Large sort
├── utils_string.c          # String utils
├── utils_memory.c          # Memory utils
├── utils_check.c           # Check functions
├── stack_operations.h      # Header
├── Makefile
└── test_scripts/           # Test dosyaları
```

## 📝 Önemli Konseptler

### Stack Veri Yapısı
```c
typedef struct s_stack {
    int *array;
    int size;
    int capacity;
} t_stack;
```

### Operation Counter
```c
int op_count = 0;

void push_a(t_stack *a, t_stack *b) {
    // Push işlemi
    op_count++;
    printf("pa\n");
}
```

### Efficiency Metrikleri

Başarılı push_swap:
- 3-5 eleman: < 10 operasyon
- 100 eleman: < 1000 operasyon
- 500 eleman: < 5500 operasyon

## 🎯 Teknik Zorluklar

### 1. Optimal Sorting
```
Sıralı: [1, 2, 3]       -> 0 operasyon
Tersine: [3, 2, 1]      -> 2 operasyon (sa, ra)
Random: [2, 1, 3]       -> 1 operasyon (sa)
```

### 2. Large Numbers Optimization
```
500 sayı sıralaması minimum operasyon sayısı ile
-> Turk Algorithm gibi advanced stratejiler gerekli
```

### 3. Memory Efficiency
```
Dinamik array management
Unnecessary allocations önlenmesi
```

## 🚀 Test Yöntemleri

```bash
# Checker (eğer sağlanmışsa) ile test
./push_swap 3 2 1 | ./checker 3 2 1
# Output: OK (sıralandı) veya KO

# Operation sayısını kontrol
./push_swap 3 2 1 | wc -l

# Rasgele sayı testi
seq 1 100 | shuf | xargs ./push_swap | wc -l
```

## 💡 Key Learning Points

1. **Stack Data Structure**: LIFO (Last In First Out)
2. **Algorithm Design**: Problem'i böl, çöz, birleştir
3. **Optimization**: Operation sayısını minimize et
4. **Complexity Analysis**: Time and space complexity
5. **Testing**: Edge cases, performance testing

Bu proje, algoritmik problem solving ve kod optimization becerilerinizi geliştirir.
