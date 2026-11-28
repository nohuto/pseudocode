/*
 * XREFs of sub_1802DD7A0 @ 0x1802DD7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802DD480 @ 0x1802DD480 (sub_1802DD480.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 */

__int64 __fastcall sub_1802DD7A0(__int64 a1, void **a2)
{
  __int64 result; // rax
  __int64 v5; // r9

  result = sub_1802DF66C(a1 - 16);
  if ( (int)result >= 0 )
    return sub_1802DD480((_OWORD *)(a1 + 12), *(_DWORD *)(a1 + 56), *(_DWORD *)(a1 + 60), v5, a2);
  return result;
}
