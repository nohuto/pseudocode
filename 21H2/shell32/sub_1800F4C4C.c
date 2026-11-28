/*
 * XREFs of sub_1800F4C4C @ 0x1800F4C4C
 * Callers:
 *     sub_1800F4250 @ 0x1800F4250 (sub_1800F4250.c)
 *     sub_1800F4370 @ 0x1800F4370 (sub_1800F4370.c)
 *     sub_1800F44EC @ 0x1800F44EC (sub_1800F44EC.c)
 *     sub_1800F4BA4 @ 0x1800F4BA4 (sub_1800F4BA4.c)
 *     sub_180360BB0 @ 0x180360BB0 (sub_180360BB0.c)
 *     sub_180360D98 @ 0x180360D98 (sub_180360D98.c)
 * Callees:
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 */

__int64 __fastcall sub_1800F4C4C(__int64 a1, LPCWSTR lpString, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  int v8; // edi
  __int64 result; // rax
  WCHAR v10; // cx

  v8 = a1;
  result = sub_1800F55CC(a1);
  if ( (int)result >= 0 )
  {
    result = 2147942487LL;
    if ( lpString )
    {
      result = 2147500037LL;
      if ( a6 )
        return sub_1800F4EE4(v8, a5, lpString, a7);
      if ( *lpString != 46 )
        return sub_1800F4EE4(v8, a5, lpString, a7);
      if ( lpString[1] != 46 )
        return sub_1800F4EE4(v8, a5, lpString, a7);
      v10 = lpString[2];
      if ( v10 )
      {
        if ( v10 != 47 && v10 != 92 )
          return sub_1800F4EE4(v8, a5, lpString, a7);
      }
    }
  }
  return result;
}
