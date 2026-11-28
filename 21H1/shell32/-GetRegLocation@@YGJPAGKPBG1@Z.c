/*
 * XREFs of ?GetRegLocation@@YGJPAGKPBG1@Z @ 0x69C928EF
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954 (-_SaveSettings@CActiveDesktop@@AAEJK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge GetRegLocation@<eax>(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v5; // esi
  size_t v8; // [esp-4h] [ebp-21Ch]
  unsigned __int16 *v9; // [esp+0h] [ebp-218h]
  unsigned int v10; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-214h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-214h]
  _DWORD pvData[130]; // [esp+Ch] [ebp-20Ch] BYREF

  LODWORD(v8) = 516;
  wcscpy((wchar_t *)pvData, L"\\");
  v5 = 0;
  memset(&pvData[1], 0, v8);
  if ( a3 )
    v5 = StringCchCatW(260, pvData, a3, (unsigned int)v9, v11);
  else
    SHRegGetStringEx(
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      HKEY_CURRENT_USER,
      L"Display",
      2u,
      (_WORD *)pvData + 1,
      0x103u,
      v9,
      (unsigned int)v11);
  if ( v5 >= 0 )
  {
    if ( HIWORD(pvData[0]) )
      v5 = StringCchCatW(260, pvData, L"\\", v10, v12);
    if ( v5 >= 0 )
      return StringCchPrintfW((va_list)a1, a1, 260, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", pvData);
  }
  return v5;
}
