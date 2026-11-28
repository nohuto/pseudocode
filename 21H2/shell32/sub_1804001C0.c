/*
 * XREFs of sub_1804001C0 @ 0x1804001C0
 * Callers:
 *     sub_1803FC2E4 @ 0x1803FC2E4 (sub_1803FC2E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804001C0(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_180635F10;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_180634E40;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806560E8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_180635F20;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_1806343C0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_180635F00;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1806636F8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_18062AEB0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 8)) = xmmword_180663638;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = stru_18061A1A0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 10)) = xmmword_180623560;
  result = (unsigned int)(v3 + 11);
  *a2 = result;
  return result;
}
