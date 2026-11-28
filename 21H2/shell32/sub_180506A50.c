/*
 * XREFs of sub_180506A50 @ 0x180506A50
 * Callers:
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 *     sub_18050C7FC @ 0x18050C7FC (sub_18050C7FC.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802CEF34 @ 0x1802CEF34 (sub_1802CEF34.c)
 */

__int64 __fastcall sub_180506A50(int a1, __int64 a2, __int64 a3, const WCHAR *a4, _WORD *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0;
  if ( (int)SHCORE_120(a2, a3, 1LL, 0LL, 1, &hKey) >= 0 || (int)SHCORE_120(a2, a3, 0LL, 0LL, 1, &hKey) >= 0 )
  {
    if ( a1 )
      v11 = sub_1802CEF34((__int64)hKey, v10, a5);
    else
      v11 = sub_1800546DC(hKey, 0LL, a4, 2u, a5, 0x104u);
    LOBYTE(v9) = v11 >= 0;
    RegCloseKey(hKey);
  }
  return v9;
}
