/*
 * XREFs of ?_GetMuiStringFromApplicationsRegistration@@YGJPBG0PAPAG@Z @ 0x69A7054F
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetMuiStringFromApplicationsRegistration@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        char **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int String; // edi
  LPWSTR FileNameW; // eax
  unsigned int v8; // kr00_4
  unsigned __int16 *v10; // [esp+0h] [ebp-424h]
  unsigned int v11; // [esp+4h] [ebp-420h]
  unsigned __int16 v13[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pszSource[260]; // [esp+218h] [ebp-20Ch] BYREF

  *a3 = 0;
  String = -2147024809;
  FileNameW = PathFindFileNameW(a2);
  if ( FileNameW != a2 )
  {
    String = StringCchPrintfW((va_list)0x80070057, v13, 260, L"Applications\\%s", FileNameW);
    if ( String >= 0 )
    {
      String = SHRegGetStringEx(v13, HKEY_CLASSES_ROOT, a1, 2u, pszSource, 0x104u, v10, v11);
      if ( String >= 0 )
      {
        String = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0);
        if ( String >= 0 )
        {
          v8 = wcslen(pszSource);
          return _AllocStringWorker<CTCoAllocPolicy>(pszSource, v8, v8, a3);
        }
      }
    }
  }
  return String;
}
