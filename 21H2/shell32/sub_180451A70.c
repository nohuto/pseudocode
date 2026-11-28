/*
 * XREFs of sub_180451A70 @ 0x180451A70
 * Callers:
 *     sub_180453AF8 @ 0x180453AF8 (sub_180453AF8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180451A70(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edx

  result = 0LL;
  v3 = a2 - 2;
  if ( !v3 )
    return 8LL;
  if ( v3 == 1 )
    return 16LL;
  return result;
}
