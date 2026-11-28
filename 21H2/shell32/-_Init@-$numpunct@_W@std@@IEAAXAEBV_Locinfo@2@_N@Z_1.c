/*
 * XREFs of ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180462F84
 * Callers:
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_18046C8F0 @ 0x18046C8F0 (sub_18046C8F0.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::numpunct<wchar_t>::_Init(char *lpString2)
{
  int v2; // eax
  WCHAR *v3; // rbx
  size_t v4; // rdi
  void *v5; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v7[14]; // [rsp+30h] [rbp-39h] BYREF
  PWSTR pszPath; // [rsp+A0h] [rbp+37h] BYREF

  pszPath = 0LL;
  v7[0] = off_1805CD640;
  v7[13] = v7;
  v2 = sub_1800B0D70((LPVOID *)&pszPath, (__int64)v6);
  v3 = pszPath;
  if ( v2 >= 0 && (SHELL32_850((WCHAR *)lpString2, pszPath) & 0xA) != 0 )
  {
    v4 = -1LL;
    sub_180098770(&v5, lpString2, 0xFFFFFFFFFFFFFFFFuLL);
    sub_1800AF488((void **)&pszPath, v5);
    v3 = pszPath;
    if ( pszPath )
    {
      do
        ++v4;
      while ( pszPath[v4 + 1] );
      PathCchRemoveFileSpec(pszPath, v4);
      SetCurrentDirectoryW(v3);
    }
  }
  if ( v3 )
    CoTaskMemFree(v3);
}
