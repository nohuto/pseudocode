/*
 * XREFs of sub_18039A698 @ 0x18039A698
 * Callers:
 *     sub_18039A230 @ 0x18039A230 (sub_18039A230.c)
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18039A698(__int64 a1)
{
  char *v2; // rdx
  LPWSTR FileNameW; // rax
  void *v4; // rsi
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR Buffer[80]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR v7[264]; // [rsp+E0h] [rbp-228h] BYREF

  if ( LoadStringW(hInstance, 0x18B7u, v7, 260) )
  {
    v2 = (char *)&pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v2 = *(char **)(a1 + 24);
    sub_180098770(pszPath, v2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( pszPath[0] )
    {
      PathRemoveExtensionW(pszPath[0]);
      LoadStringW(hInstance, 0x1704u, Buffer, 80);
      FileNameW = PathFindFileNameW(pszPath[0]);
      v4 = (void *)sub_180025884((__int64)hInstance, 6020LL, v7, FileNameW);
      if ( v4 )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), L"%1");
        LocalFree(v4);
      }
    }
    if ( pszPath[0] )
      CoTaskMemFree(pszPath[0]);
  }
}
