# Proje Algoritması ve Sunum Akışı

Bu algoritma dosyası, projenin tüm adımlarını ve işleyiş mantığını detaylı şekilde özetler. Sunum ve savunma sırasında adım adım buradan ilerleyebilirsiniz.

---

## 1. Bureaucrat Sınıfı (ex00)

### 1.1. Bureaucrat Oluşturma
- Kullanıcıdan isim ve derece alınır.
- Kurucu fonksiyonda:
  - Derece 1’den küçükse `GradeTooHighException` fırlatılır.
  - Derece 150’den büyükse `GradeTooLowException` fırlatılır.
  - Geçerli ise nesne oluşturulur.

### 1.2. Dereceyi Değiştirme
- `incrementGrade()` çağrılırsa:
  - Derece 1’e ulaşmışsa yine `GradeTooHighException` fırlatılır.
  - Aksi halde derece bir azaltılır (daha yüksek pozisyona çıkar).
- `decrementGrade()` çağrılırsa:
  - Derece 150’ye ulaşmışsa `GradeTooLowException` fırlatılır.
  - Aksi halde derece bir artırılır (daha düşük pozisyona iner).

### 1.3. Bilgiye Erişim ve Yazdırma
- `getName()` ve `getGrade()` ile bilgi alınır.
- `operator<<` ile Bureaucrat nesnesi ekrana yazdırılır.

---

## 2. Form Sınıfı ve Bureaucrat-Form Etkileşimi (ex01)

### 2.1. Form Oluşturma
- Form için isim, imzalama derecesi ve yürütme derecesi alınır.
- Kurucuda:
  - Dereceler 1’den küçükse `GradeTooHighException`, 150’den büyükse `GradeTooLowException` fırlatılır.
  - Formun imzalanma durumu başlangıçta `false` olur.

### 2.2. Formu İmzalama
- Bureaucrat, `signForm(Form&)` fonksiyonunu çağırır.
- Formun `beSigned(const Bureaucrat&)` fonksiyonu:
  - Bureaucrat’ın derecesi, formun imzalama derecesinden büyükse `GradeTooLowException` fırlatılır.
  - Aksi halde formun imzalanma durumu `true` yapılır.
- Bureaucrat, sonucu kullanıcıya bildirir (başarılı/başarısız).

### 2.3. Form Bilgisi
- Formun adı, imzalanma durumu, imzalama ve yürütme dereceleri okunabilir.
- `operator<<` ile formun durumu ekrana yazdırılır.

---

## 3. Soyutlama, Kalıtım ve Polimorfizm (ex02)

### 3.1. Soyut Sınıf: AForm
- `AForm` adında saf sanal (abstract) temel sınıf oluşturulur.
- Ortak özellikler: isim, imzalanma durumu, imzalama ve yürütme dereceleri.
- Saf sanal fonksiyon: `execute(const Bureaucrat&) = 0`.

### 3.2. Özel Formlar
- `AForm`’dan türeyen üç özel form:
  - `ShrubberyCreationForm`: Dosyaya ASCII ağaç çizer.
  - `RobotomyRequestForm`: Rastgele başarıyla robotomy yapar.
  - `PresidentialPardonForm`: Bir kişiyi affeder.
- Her formun kendi `execute()` fonksiyonu vardır.

### 3.3. Formu Yürütme
- Bureaucrat, `executeForm(AForm&)` fonksiyonunu çağırır.
- Yürütme sırasında:
  - Form imzalı değilse `FormNotSignedException` fırlatılır.
  - Bureaucrat’ın derecesi yürütme derecesinden büyükse `GradeTooLowException` fırlatılır.
  - Şartlar sağlanıyorsa formun özel işlemi yapılır.

### 3.4. İstisna Yönetimi
- Her form ve işlem için uygun istisnalar tanımlanır ve yönetilir.

---

## 4. Intern ve Factory Pattern (ex03)

### 4.1. Intern Sınıfı
- `Intern`, `makeForm(formName, target)` fonksiyonu ile isme göre uygun form nesnesi oluşturur.
- Desteklenen formlar:
  - `"shrubbery creation"`
  - `"robotomy request"`
  - `"presidential pardon"`
- Geçersiz isim verilirse hata mesajı basılır veya istisna fırlatılır.

### 4.2. Form Üretim Süreci
- Bureaucrat, formu doğrudan oluşturmaz; Intern’den talep eder.
- Intern, uygun formu heap’te oluşturup döndürür.
- Bureaucrat, dönen form üzerinde imzalama ve yürütme işlemlerini uygular.

### 4.3. Factory Pattern Avantajı
- Yeni form türleri eklemek için sadece Intern’in listesine ekleme yapmak yeterlidir.
- Kodun genişletilebilirliği ve bakımı kolaylaşır.

---

## 5. Genel Akış Diyagramı

1. **Başlangıç:** Bureaucrat ve Intern nesneleri oluşturulur.
2. **Form Talebi:** Bureaucrat, Intern’den form ister.
3. **Form Oluşumu:** Intern, isme göre uygun formu üretir.
4. **İmzalama:** Bureaucrat, formu imzalamaya çalışır.
   - Derece yeterli değilse hata alınır.
5. **Yürütme:** Bureaucrat, formu yürütmeye çalışır.
   - Form imzalı değilse veya derece yetmiyorsa hata alınır.
   - Aksi halde formun özel işlemi gerçekleşir.
6. **Sonuç:** Her adımda çıktı ekrana yazdırılır, istisnalar yönetilir.

---

## Sunumda Dikkat Edilecek Noktalar

- Her adımda **OOP prensipleri** (kapsülleme, kalıtım, polimorfizm, soyutlama) vurgulanmalı.
- **İstisna yönetimi** ve kodun güvenliği anlatılmalı.
- **Factory pattern** ile kodun nasıl genişletilebilir ve bakımı kolay hale geldiği açıklanmalı.
- Gerçek hayattaki bürokrasi süreçlerinin yazılımla nasıl modellendiği örneklerle gösterilmeli.

---

Bu algoritma dosyasını sunum sırasında adım adım takip ederek, projenin tüm mantığını ve işleyişini detaylı şekilde anlatabilirsiniz.