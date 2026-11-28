/*
 * XREFs of ?GetMRUEntry@@YGJPAUHKEY__@@KPAGK@Z @ 0x69CB7F20
 * Callers:
 *     ?Next@CACLMRU@@UAGJKPAPAGPAK@Z @ 0x69BB4900 (-Next@CACLMRU@@UAGJKPAPAGPAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetMRUEntry@<eax>(
        int a1@<edx>,
        HKEY a2@<ecx>,
        HKEY pvData,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // esi
  DWORD pcbData; // [esp+Ch] [ebp-28h] BYREF
  WCHAR pszValue[16]; // [esp+10h] [ebp-24h] BYREF

  pcbData = 2085;
  v7 = StringCchPrintfW((va_list)pvData, pszValue, 15, L"url%lu", a1 + 1);
  if ( v7 >= 0 )
  {
    pcbData *= 2;
    if ( SHQueryValueExW(a2, pszValue, 0, 0, pvData, &pcbData) )
    {
      v7 = -2147467259;
      *(_WORD *)pvData = 0;
    }
  }
  return v7;
}
