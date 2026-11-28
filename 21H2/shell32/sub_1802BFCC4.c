/*
 * XREFs of sub_1802BFCC4 @ 0x1802BFCC4
 * Callers:
 *     sub_1802BFEE0 @ 0x1802BFEE0 (sub_1802BFEE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802BFCC4(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_180627E08;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_18061F430;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_18064F1C0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_180623560;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_1806348D8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_18064F1B0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_18064F190;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_18064F1A0;
  result = (unsigned int)(v3 + 8);
  *a2 = result;
  return result;
}
