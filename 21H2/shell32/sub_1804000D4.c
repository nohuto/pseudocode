/*
 * XREFs of sub_1804000D4 @ 0x1804000D4
 * Callers:
 *     sub_1803FC224 @ 0x1803FC224 (sub_1803FC224.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804000D4(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_180635F20;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_180635F10;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806560E8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_18062AD70;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_180663648;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_1806329B8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1806636F8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_180663708;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = stru_18061A1A0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 9)) = xmmword_180623560;
  result = (unsigned int)(v3 + 10);
  *a2 = result;
  return result;
}
