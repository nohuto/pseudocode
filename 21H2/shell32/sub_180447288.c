/*
 * XREFs of sub_180447288 @ 0x180447288
 * Callers:
 *     sub_180448050 @ 0x180448050 (sub_180448050.c)
 * Callees:
 *     sub_180447510 @ 0x180447510 (sub_180447510.c)
 */

__int64 __fastcall sub_180447288(void *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // r10
  int v6; // edx
  int v7; // edx
  int v8; // edx

  result = 0LL;
  v5 = a3;
  v6 = a2 - 2;
  if ( !v6 )
    return sub_180447510(a1, a3, a4);
  v7 = v6 - 270;
  if ( !v7 )
    return sub_180447750(a1);
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      return result;
    v5 = (unsigned __int16)a3 & 0xFFF0;
  }
  return sub_180447460(a1, v5, a4);
}
