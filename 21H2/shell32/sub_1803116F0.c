/*
 * XREFs of sub_1803116F0 @ 0x1803116F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803116F0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // r8d

  result = 2147500037LL;
  v4 = a3 - 1;
  if ( !v4 )
    return 1LL;
  if ( v4 == 0x3FFFFFFF )
    return 0LL;
  return result;
}
