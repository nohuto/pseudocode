/*
 * XREFs of sub_1800AD838 @ 0x1800AD838
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 * Callees:
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AD838(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  *a5 = 0;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v10 = sub_1800B0978(a1, v9, &v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940(
        retaddr,
        211LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (unsigned int)v10);
      return v11;
    }
    if ( a3 == v13 || !*(_QWORD *)(v13 + 48) )
      goto LABEL_12;
    sub_1800AFCB0(v13, &lpString1);
    if ( !lpString1 )
      break;
    if ( !lstrcmpW(lpString1, a2) )
    {
      *a5 = 1;
      *a4 = v9;
      if ( lpString1 )
        CoTaskMemFree((LPVOID)lpString1);
      return 0LL;
    }
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
LABEL_12:
    if ( (unsigned __int64)++v9 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  sub_1800D1940(retaddr, 217LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", 2147942414LL);
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  return 2147942414LL;
}
