# Bureaucrat & Forms Project (CPP Module 05)

Bu proje, **C++98** kullanarak istisna yönetimi, sınıf tasarımı, soyutlama, kalıtım ve polimorfizm konularını pekiştirmek amacıyla hazırlanmış dört alt bölümden oluşur (**ex00 – ex03**).  
Her bölüm, önceki bölümde geliştirilen yapıların üzerine eklemeler yaparak ilerler.

## İçindekiler
- [Proje Amacı](#proje-amacı)
- [Klasör Yapısı](#klasör-yapısı)
- [Derleme](#derleme)
- [Çalıştırma](#çalıştırma)
- [Ödev Bölümleri](#ödev-bölümleri)
  - [ex00 – Bureaucrat](#ex00--bureaucrat)
  - [ex01 – Bureaucrat & Form](#ex01--bureaucrat--form)
  - [ex02 – Bureaucrat & AForm (Abstract) + Derived Forms](#ex02--bureaucrat--aform-abstract--derived-forms)
  - [ex03 – Intern & Form Factory](#ex03--intern--form-factory)
- [Kurallar ve Notlar](#kurallar-ve-notlar)

---

## Proje Amacı
Bu modülün temel hedefleri:
- **İstisna yönetimi** (exception handling)
- **Ortodoks Kanonik Form** (OCF) uygulamaları
- `const` doğruluğu ve kapsülleme
- **Soyut sınıflar** ve saf sanal fonksiyon kullanımı
- **Polimorfizm** ile türetilmiş sınıfların iş mantığının ayrılması
- Makefile ile çok dosyalı C++ projesi derleme

---

## Klasör Yapısı
```
├── ex00
│ ├── Bureaucrat.cpp / .hpp
│ ├── main.cpp
│ └── Makefile
├── ex01
│ ├── Bureaucrat.cpp / .hpp
│ ├── Form.cpp / .hpp
│ ├── main.cpp
│ └── Makefile
├── ex02
│ ├── AForm.cpp / .hpp
│ ├── Bureaucrat.cpp / .hpp
│ ├── ShrubberyCreationForm.cpp / .hpp
│ ├── RobotomyRequestForm.cpp / .hpp
│ ├── PresidentialPardonForm.cpp / .hpp
│ ├── main.cpp
│ └── Makefile
└── ex03
├── AForm.cpp / .hpp
├── Bureaucrat.cpp / .hpp
├── ShrubberyCreationForm.cpp / .hpp
├── RobotomyRequestForm.cpp / .hpp
├── PresidentialPardonForm.cpp / .hpp
├── Intern.cpp / .hpp
├── main.cpp
└── Makefile
```

---

## Derleme
Her alt dizinde kendi `Makefile` dosyası bulunur.

```bash
# ex00 örneği
cd ex00
make

# Temizlik
make clean    # .o dosyalarını siler
make fclean   # .o + binary siler
make re       # temiz + yeniden derle
```

## Çalıştırma
```bash
./ex00       # ex00 binary ismi Makefile’da tanımlıdır
./ex01
./ex02
./ex03
```


## Ödev Bölümleri

### ex00 – Bureaucrat
**Bureaucrat** sınıfı:
- `name` (**const** `std::string`), `grade` (`int`)
- Grade aralığı: **1 (yüksek)** – **150 (düşük)**
- `incrementGrade()` / `decrementGrade()` ile sınır ihlallerinde istisna fırlatır
- `GradeTooHighException` / `GradeTooLowException` sınıfları
- `operator<<` ile `<name>, bureaucrat grade <grade>.` formatında çıktı üretir

---

### ex01 – Bureaucrat & Form
**Form** sınıfı:
- `name`, `isSigned`, `signGrade`, `executeGrade` (**const**)
- `beSigned(Bureaucrat)` ile imzalama kontrolü

**Bureaucrat**:
- `signForm(Form&)` ile imzalama denemesi
- Başarı/başarısızlık durumunda mesaj basar

**İstisnalar**:
- Form ve Bureaucrat kendi `GradeTooHighException` / `GradeTooLowException` tiplerine sahiptir

---

### ex02 – Bureaucrat & AForm (Abstract) + Derived Forms
**AForm** (soyut sınıf):
- Saf sanal `executeImpl()` fonksiyonu
- Merkezi kontrol: form imzalı mı, executor yetkili mi
- `NotSignedException`

**Derived formlar**:
- `ShrubberyCreationForm`: `<target>_shrubbery` dosyasına ASCII ağaç yazar
- `RobotomyRequestForm`: %50 ihtimalle robotomize eder
- `PresidentialPardonForm`: Zaphod Beeblebrox tarafından affedildi mesajı basar

**Bureaucrat**:
- `executeForm(AForm&)` ile çalıştırma ve loglama

---

### ex03 – Intern & Form Factory
**Intern** sınıfı:
- `makeForm(name, target)` → form tipine göre `new` ile obje döner

**Tanınan form isimleri**:
- `"shrubbery creation"`
- `"robotomy request"`
- `"presidential pardon"`

**Davranışlar**:
- Bilinmeyen isim → `UnknownFormException`
- Başarı durumunda `"Intern creates <form>"` mesajı basar
- Önceki tüm yapı korunur; sadece `Intern` eklenir

---

## Kurallar ve Notlar
- **C++98 standardı**
- `using namespace std;` **yasak**
- STL konteyner / algoritma yasak (`string`, `iostream` hariç)
- Tüm sınıflar **Ortodoks Kanonik Form** uygular
- **const** doğruluğu sağlanır
- İstisna sınıflar `what()` metodunu override eder

**Makefile**:
- `-Wall -Wextra -Werror` bayrakları
- `clean`, `fclean`, `re` kuralları
- Her `.hpp` dosyası include guard içerir














