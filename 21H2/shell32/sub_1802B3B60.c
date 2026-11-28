/*
 * XREFs of sub_1802B3B60 @ 0x1802B3B60
 * Callers:
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 * Callees:
 *     sub_1802B3274 @ 0x1802B3274 (sub_1802B3274.c)
 *     sub_1802B3BC4 @ 0x1802B3BC4 (sub_1802B3BC4.c)
 */

__int64 __fastcall sub_1802B3B60(WCHAR *a1, int a2, LPVOID *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = -2147024809;
  if ( !a2 )
  {
    v6 = 0;
    return (unsigned int)sub_1802B3274(HKEY_LOCAL_MACHINE, v6, a1, a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = 1;
    return (unsigned int)sub_1802B3274(HKEY_LOCAL_MACHINE, v6, a1, a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)sub_1802B3BC4(-2147483646LL, a1, a3, 2147942487LL);
  if ( v5 == 1 )
  {
    v6 = 2;
    return (unsigned int)sub_1802B3274(HKEY_LOCAL_MACHINE, v6, a1, a3);
  }
  return v3;
}
