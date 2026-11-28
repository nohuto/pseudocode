/*
 * XREFs of sub_18047D568 @ 0x18047D568
 * Callers:
 *     sub_180483A54 @ 0x180483A54 (sub_180483A54.c)
 * Callees:
 *     sub_18047D6E0 @ 0x18047D6E0 (sub_18047D6E0.c)
 */

__int64 __fastcall sub_18047D568(__int64 a1)
{
  __int64 result; // rax

  sub_18047D6E0();
  *(_QWORD *)a1 = off_1805EC2A0;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 100;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_OWORD *)(a1 + 184) = xmmword_1806225F0;
  *(_OWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  return result;
}
