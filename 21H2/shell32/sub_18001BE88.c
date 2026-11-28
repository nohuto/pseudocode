/*
 * XREFs of sub_18001BE88 @ 0x18001BE88
 * Callers:
 *     sub_18001BDA4 @ 0x18001BDA4 (sub_18001BDA4.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

__int64 __fastcall sub_18001BE88(__int64 a1)
{
  sub_180070E9C();
  *(_DWORD *)(a1 + 296) = -1;
  *(_QWORD *)a1 = &off_1805B1D98;
  *(_QWORD *)(a1 + 200) = off_1805AD160;
  *(_QWORD *)(a1 + 208) = off_1805AD138;
  *(_QWORD *)(a1 + 224) = off_1805B1D60;
  *(_QWORD *)(a1 + 232) = off_1805B1D28;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  return a1;
}
