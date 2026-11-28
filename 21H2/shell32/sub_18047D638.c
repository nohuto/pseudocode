/*
 * XREFs of sub_18047D638 @ 0x18047D638
 * Callers:
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 * Callees:
 *     sub_18047D6E0 @ 0x18047D6E0 (sub_18047D6E0.c)
 */

__int64 __fastcall sub_18047D638(__int64 a1, unsigned int a2)
{
  sub_18047D6E0();
  *(_QWORD *)a1 = &off_1805EC1B8;
  *(_QWORD *)(a1 + 8) = off_1805EC240;
  *(_QWORD *)(a1 + 16) = off_1805EC260;
  *(_QWORD *)(a1 + 24) = off_1805EC0D0;
  *(_QWORD *)(a1 + 32) = off_1805EC0F0;
  *(_QWORD *)(a1 + 80) = off_1805EC110;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = a2;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
