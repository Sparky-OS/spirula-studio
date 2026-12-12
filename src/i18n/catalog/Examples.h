#pragma once
#include "i18n/catalog/Stereo.h"
#include "i18n/BeginCatalog.h"

namespace spirula::i18n::msg::examples {
SS_MSG(example_menu,
    EN("Open an example..."),
    JA("作例を開く..."),
    ZH_HANS("打开示例..."),
    ZH_HANT("開啟範例..."),
    KO("예제 열기..."),
    DE("Beispiel öffnen..."),
    FR("Ouvrir un exemple..."),
    ES("Abrir un ejemplo..."),
    PT("Abrir um exemplo..."),
    IT("Apri un esempio..."),
    NL("Voorbeeld openen..."),
    RU("Открыть пример..."),
    TR("Örnek aç..."));
inline constexpr auto example_menu_pl = stereo::with_polish(example_menu, "Otwórz przykład...");

SS_MSG(example_duck,
    EN("View the toy duck"),
    JA("おもちゃのアヒルを表示"),
    ZH_HANS("查看玩具鸭"),
    ZH_HANT("檢視玩具鴨"),
    KO("장난감 오리 보기"),
    DE("Spielzeugente ansehen"),
    FR("Voir le canard en plastique"),
    ES("Ver el pato de juguete"),
    PT("Ver o pato de brinquedo"),
    IT("Vedi la papera giocattolo"),
    NL("Speelgoedeend bekijken"),
    RU("Посмотреть игрушечную утку"),
    TR("Oyuncak ördeği görüntüle"));
inline constexpr auto example_duck_pl = stereo::with_polish(example_duck, "Pokaż kaczkę zabawkę");

SS_MSG(example_train,
    EN("Prepare training from 16 images"),
    JA("16 枚の画像で学習を準備"),
    ZH_HANS("用 16 张图像准备训练"),
    ZH_HANT("用 16 張影像準備訓練"),
    KO("이미지 16장으로 학습 준비"),
    DE("Training mit 16 Bildern vorbereiten"),
    FR("Préparer l’entraînement avec 16 images"),
    ES("Preparar el entrenamiento con 16 imágenes"),
    PT("Preparar o treinamento com 16 imagens"),
    IT("Prepara l’addestramento con 16 immagini"),
    NL("Training met 16 afbeeldingen voorbereiden"),
    RU("Подготовить обучение по 16 изображениям"),
    TR("16 görüntüyle eğitimi hazırla"));
inline constexpr auto example_train_pl = stereo::with_polish(example_train, "Przygotuj trening z 16 obrazów");

SS_MSG(example_copy,
    EN("Opens a new writable copy in your home folder."),
    JA("ホームフォルダーに書き込み可能な新しいコピーを作成して開きます。"),
    ZH_HANS("在主目录中新建并打开可写副本。"),
    ZH_HANT("在家目錄中建立並開啟可寫入的副本。"),
    KO("홈 폴더에 쓰기 가능한 새 사본을 만들어 엽니다."),
    DE("Öffnet eine neue beschreibbare Kopie im persönlichen Ordner."),
    FR("Ouvre une nouvelle copie modifiable dans votre dossier personnel."),
    ES("Abre una nueva copia editable en tu carpeta personal."),
    PT("Abre uma nova cópia editável na sua pasta pessoal."),
    IT("Apre una nuova copia modificabile nella cartella personale."),
    NL("Opent een nieuwe bewerkbare kopie in uw persoonlijke map."),
    RU("Откроется новая копия с правом записи в домашней папке."),
    TR("Ev klasörünüzde yeni bir yazılabilir kopya açar."));
inline constexpr auto example_copy_pl = stereo::with_polish(example_copy, "Otwiera nową kopię do zapisu w katalogu domowym.");

SS_MSG(example_copy_error,
    EN("Could not copy the images. Check space and write access in your home folder."),
    JA("画像をコピーできません。ホームフォルダーの空き容量と書き込み権限を確認してください。"),
    ZH_HANS("无法复制图像。请检查主目录的可用空间和写入权限。"),
    ZH_HANT("無法複製影像。請檢查家目錄的可用空間和寫入權限。"),
    KO("이미지를 복사할 수 없습니다. 홈 폴더의 여유 공간과 쓰기 권한을 확인하세요."),
    DE("Bilder konnten nicht kopiert werden. Freien Platz und Schreibrechte im persönlichen Ordner prüfen."),
    FR("Échec de la copie. Vérifiez l’espace libre et les droits d’écriture dans votre dossier personnel."),
    ES("No se pudieron copiar las imágenes. Revisa el espacio y los permisos de escritura en tu carpeta personal."),
    PT("Não foi possível copiar as imagens. Confira o espaço e a permissão de gravação na sua pasta pessoal."),
    IT("Copia non riuscita. Controlla lo spazio e i permessi di scrittura nella cartella personale."),
    NL("Kopiëren mislukt. Controleer de ruimte en schrijfrechten in uw persoonlijke map."),
    RU("Не удалось скопировать изображения. Проверьте место и права записи в домашней папке."),
    TR("Görüntüler kopyalanamadı. Ev klasöründe boş alanı ve yazma iznini kontrol edin."));
inline constexpr auto example_copy_error_pl = stereo::with_polish(example_copy_error, "Nie udało się skopiować obrazów. Sprawdź miejsce i prawo zapisu w katalogu domowym.");

SS_MSG(example_town,
    EN("View La Sarraz"),
    JA("La Sarraz を表示"),
    ZH_HANS("查看 La Sarraz"),
    ZH_HANT("檢視 La Sarraz"),
    KO("La Sarraz 보기"),
    DE("La Sarraz ansehen"),
    FR("Voir La Sarraz"),
    ES("Ver La Sarraz"),
    PT("Ver La Sarraz"),
    IT("Vedi La Sarraz"),
    NL("La Sarraz bekijken"),
    RU("Посмотреть La Sarraz"),
    TR("La Sarraz’ı görüntüle"));
inline constexpr auto example_town_pl = stereo::with_polish(example_town, "Pokaż La Sarraz");

SS_MSG(example_fetch,
    EN("Download in Stereo APTus..."),
    JA("Stereo APTus でダウンロード..."),
    ZH_HANS("在 Stereo APTus 中下载..."),
    ZH_HANT("在 Stereo APTus 下載..."),
    KO("Stereo APTus에서 다운로드..."),
    DE("In Stereo APTus herunterladen..."),
    FR("Télécharger dans Stereo APTus..."),
    ES("Descargar en Stereo APTus..."),
    PT("Baixar no Stereo APTus..."),
    IT("Scarica in Stereo APTus..."),
    NL("Downloaden in Stereo APTus..."),
    RU("Скачать в Stereo APTus..."),
    TR("Stereo APTus ile indir..."));
inline constexpr auto example_fetch_pl = stereo::with_polish(example_fetch, "Pobierz w Stereo APTus...");

SS_MSG(example_invalid,
    EN("Verification failed. Download La Sarraz again in Stereo APTus."),
    JA("検証に失敗しました。Stereo APTus で La Sarraz を再ダウンロードしてください。"),
    ZH_HANS("验证失败。请在 Stereo APTus 中重新下载 La Sarraz。"),
    ZH_HANT("驗證失敗。請在 Stereo APTus 重新下載 La Sarraz。"),
    KO("검증에 실패했습니다. Stereo APTus에서 La Sarraz를 다시 다운로드하세요."),
    DE("Prüfung fehlgeschlagen. La Sarraz in Stereo APTus erneut herunterladen."),
    FR("Échec de la vérification. Téléchargez à nouveau La Sarraz dans Stereo APTus."),
    ES("Falló la verificación. Descarga La Sarraz de nuevo en Stereo APTus."),
    PT("A verificação falhou. Baixe La Sarraz de novo no Stereo APTus."),
    IT("Verifica non riuscita. Scarica di nuovo La Sarraz in Stereo APTus."),
    NL("Verificatie mislukt. Download La Sarraz opnieuw in Stereo APTus."),
    RU("Проверка не пройдена. Снова скачайте La Sarraz в Stereo APTus."),
    TR("Doğrulama başarısız. La Sarraz’ı Stereo APTus ile yeniden indirin."));
inline constexpr auto example_invalid_pl = stereo::with_polish(example_invalid, "Weryfikacja nie powiodła się. Ponownie pobierz La Sarraz w Stereo APTus.");

SS_MSG(example_catalogue,
    EN("Cannot read the example details. Reinstall Stereo APTus."),
    JA("作例の情報を読み込めません。Stereo APTus を再インストールしてください。"),
    ZH_HANS("无法读取示例信息。请重新安装 Stereo APTus。"),
    ZH_HANT("無法讀取範例資訊。請重新安裝 Stereo APTus。"),
    KO("예제 정보를 읽을 수 없습니다. Stereo APTus를 다시 설치하세요."),
    DE("Beispieldaten nicht lesbar. Stereo APTus neu installieren."),
    FR("Impossible de lire les informations sur l’exemple. Réinstallez Stereo APTus."),
    ES("No se pueden leer los datos del ejemplo. Vuelve a instalar Stereo APTus."),
    PT("Não foi possível ler os dados do exemplo. Reinstale o Stereo APTus."),
    IT("Impossibile leggere i dati dell’esempio. Reinstalla Stereo APTus."),
    NL("Kan de voorbeeldgegevens niet lezen. Installeer Stereo APTus opnieuw."),
    RU("Не удалось прочитать данные примера. Переустановите Stereo APTus."),
    TR("Örnek bilgileri okunamadı. Stereo APTus uygulamasını yeniden yükleyin."));
inline constexpr auto example_catalogue_pl = stereo::with_polish(example_catalogue, "Nie można odczytać danych przykładu. Zainstaluj ponownie Stereo APTus.");

SS_MSG(example_launch_error,
    EN("Could not open Stereo APTus. Find La Sarraz under Media."),
    JA("Stereo APTus を開けません。「メディア」で La Sarraz を探してください。"),
    ZH_HANS("无法打开 Stereo APTus。请在媒体分类中查找 La Sarraz。"),
    ZH_HANT("無法開啟 Stereo APTus。請在媒體分類中尋找 La Sarraz。"),
    KO("Stereo APTus를 열 수 없습니다. 미디어에서 La Sarraz를 찾으세요."),
    DE("Stereo APTus lässt sich nicht öffnen. Unter Medien nach La Sarraz suchen."),
    FR("Impossible d’ouvrir Stereo APTus. Recherchez La Sarraz dans Multimédia."),
    ES("No se pudo abrir Stereo APTus. Busca La Sarraz en Multimedia."),
    PT("Não foi possível abrir o Stereo APTus. Procure La Sarraz em Multimídia."),
    IT("Impossibile aprire Stereo APTus. Cerca La Sarraz in Multimedia."),
    NL("Kan Stereo APTus niet openen. Zoek La Sarraz onder Media."),
    RU("Не удалось открыть Stereo APTus. Найдите La Sarraz в разделе мультимедиа."),
    TR("Stereo APTus açılamadı. Medya altında La Sarraz’ı bulun."));
inline constexpr auto example_launch_error_pl = stereo::with_polish(example_launch_error, "Nie można otworzyć Stereo APTus. Znajdź La Sarraz w multimediach.");

}  // namespace spirula::i18n::msg::examples
#include "i18n/EndCatalog.h"
