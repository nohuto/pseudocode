/*
 * XREFs of sub_1800DCA00 @ 0x1800DCA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCA00(__int64 a1, __int64 a2)
{
  *(_OWORD *)(a1 + 40) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 16);
  return 0LL;
}
