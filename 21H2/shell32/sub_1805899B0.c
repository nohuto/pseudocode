/*
 * XREFs of sub_1805899B0 @ 0x1805899B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1710 @ 0x1800D1710 (sub_1800D1710.c)
 *     sub_18058A7E4 @ 0x18058A7E4 (sub_18058A7E4.c)
 */

__int64 __fastcall sub_1805899B0(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  int v8; // esi
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v8 = sub_1800D1710(a1 + 16, (__int64)a2, &v10);
  if ( v8 >= 0 && v10 && !a3 )
  {
    if ( (unsigned int)sub_18058A7E4(a1) > a4 )
      a4 = sub_18058A7E4(a1);
    *a2 = a4;
  }
  return (unsigned int)v8;
}
