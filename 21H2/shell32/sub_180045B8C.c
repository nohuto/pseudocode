/*
 * XREFs of sub_180045B8C @ 0x180045B8C
 * Callers:
 *     sub_180045770 @ 0x180045770 (sub_180045770.c)
 * Callees:
 *     sub_180045D2C @ 0x180045D2C (sub_180045D2C.c)
 */

__int64 __fastcall sub_180045B8C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 144) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805CD4C8;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 16) = off_1805CD058;
  *(_QWORD *)(a1 + 24) = off_1805CD008;
  *(_QWORD *)(a1 + 32) = off_1805CD0C0;
  *(_QWORD *)(a1 + 40) = off_1805CD0A0;
  *(_QWORD *)(a1 + 48) = off_1805CD148;
  *(_QWORD *)(a1 + 56) = off_1805CD118;
  *(_QWORD *)(a1 + 64) = off_1805CD308;
  *(_QWORD *)(a1 + 72) = off_1805CD170;
  *(_QWORD *)(a1 + 80) = off_1805CD390;
  *(_QWORD *)(a1 + 88) = off_1805CD330;
  *(_QWORD *)(a1 + 96) = off_1805CD3F0;
  *(_QWORD *)(a1 + 104) = off_1805CD3C0;
  *(_QWORD *)(a1 + 112) = off_1805CD450;
  *(_QWORD *)(a1 + 120) = off_1805CD420;
  *(_QWORD *)(a1 + 128) = off_1805CD4A8;
  *(_QWORD *)(a1 + 136) = off_1805CD470;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_180045D2C(a1 + 216);
  *(_WORD *)(a1 + 792) = 1;
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 188) = -1;
  result = a1;
  *(_BYTE *)(a1 + 794) = 0;
  *(_DWORD *)(a1 + 796) = 0;
  *(_BYTE *)(a1 + 800) = 0;
  *(_QWORD *)(a1 + 808) = 0LL;
  *(_QWORD *)(a1 + 816) = 0LL;
  *(_QWORD *)(a1 + 824) = 0LL;
  *(_BYTE *)(a1 + 1028) = 0;
  *(_BYTE *)(a1 + 1060) = 0;
  *(_WORD *)(a1 + 1092) = 0;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_QWORD *)(a1 + 1080) = 0LL;
  *(_DWORD *)(a1 + 1056) = 0;
  *(_DWORD *)(a1 + 944) = 0;
  return result;
}
