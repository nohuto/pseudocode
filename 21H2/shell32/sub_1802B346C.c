/*
 * XREFs of sub_1802B346C @ 0x1802B346C
 * Callers:
 *     sub_1802B385C @ 0x1802B385C (sub_1802B385C.c)
 *     sub_1802B3C64 @ 0x1802B3C64 (sub_1802B3C64.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B258C @ 0x1802B258C (sub_1802B258C.c)
 *     sub_1802B30E8 @ 0x1802B30E8 (sub_1802B30E8.c)
 */

__int64 __fastcall sub_1802B346C(const WCHAR *a1, int a2, int a3, __int64 a4, LPVOID *a5)
{
  int v7; // ebx
  const wchar_t *v9; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h]

  *a5 = 0LL;
  v7 = sub_1802B30E8(a4, a3);
  if ( v7 >= 0 )
  {
    v7 = sub_1802B258C(a2, &v9);
    if ( v7 >= 0 )
    {
      v7 = sub_18004C924(hKey, v9, a1, 2u, a5);
      if ( v7 == -2147024894 )
        v7 = -2147024809;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
