/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YGJPBG00PA_N@Z @ 0x69991CA6
 * Callers:
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetShouldToastUserAboutAppReset@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *lpString2,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool *a6)
{
  void *DWORD; // esi
  int result; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-220h]
  char *v11; // [esp+4h] [ebp-21Ch]
  int v12; // [esp+8h] [ebp-218h]
  int pvData; // [esp+Ch] [ebp-214h] BYREF
  HKEY__ Value; // [esp+10h] [ebp-210h] BYREF

  *(_BYTE *)a4 = 1;
  if ( !a1 || !*a1 || CompareStringOrdinal(a1, -1, lpString2, -1, 1) == 2 )
  {
    *(_BYTE *)a4 = 0;
    return 0;
  }
  DWORD = (void *)StringCchPrintfW((va_list)a4, (unsigned __int16 *)&Value, 260, L"%s_%s", a1, a2);
  if ( (int)DWORD < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      DWORD,
      (unsigned int)v10,
      v11,
      v12);
    return (int)DWORD;
  }
  DWORD = (void *)SHRegGetDWORD(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
                    HKEY_CURRENT_USER,
                    (const WCHAR *)&Value,
                    &pvData,
                    v10,
                    (unsigned int *)v11);
  result = -2147024894;
  if ( DWORD != (void *)-2147024894 )
  {
    if ( (int)DWORD < 0 )
      goto LABEL_5;
    *(_BYTE *)a4 = pvData != 1;
    return 0;
  }
  return result;
}
