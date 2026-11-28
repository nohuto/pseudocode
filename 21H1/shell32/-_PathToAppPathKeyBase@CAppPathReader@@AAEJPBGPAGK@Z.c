/*
 * XREFs of ?_PathToAppPathKeyBase@CAppPathReader@@AAEJPBGPAGK@Z @ 0x698FAC10
 * Callers:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z @ 0x698FABAF (-_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __thiscall CAppPathReader::_PathToAppPathKeyBase(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *pszPath,
        unsigned int a4)
{
  LPWSTR FileNameW; // eax
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]

  FileNameW = PathFindFileNameW(this[4]);
  v5 = StringCchPrintfW(
         pszPath,
         0x13Au,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
         FileNameW);
  if ( v5 >= 0 && !*PathFindExtensionW(pszPath) )
    return StringCchCatW(L".exe", v7, v8);
  return v5;
}
