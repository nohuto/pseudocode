/*
 * XREFs of sub_1802C9700 @ 0x1802C9700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C9700(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // r8d

  result = 0LL;
  v3 = *(_DWORD *)(a1 + 16) - a2;
  if ( v3 < 0 && a2 )
    return 2147942487LL;
  *(_DWORD *)(a1 + 16) = v3;
  return result;
}
