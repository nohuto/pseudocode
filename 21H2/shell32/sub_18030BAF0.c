/*
 * XREFs of sub_18030BAF0 @ 0x18030BAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18058F544 @ 0x18058F544 (sub_18058F544.c)
 */

__int64 __fastcall sub_18030BAF0(__int64 a1, BOOL *a2)
{
  int v3; // eax
  BOOL v4; // ecx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = sub_18058F544(&v6);
  v4 = 0;
  if ( v3 >= 0 )
    v4 = v6 != 0;
  *a2 = v4;
  return 0LL;
}
