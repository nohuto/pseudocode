/*
 * XREFs of sub_1804EED80 @ 0x1804EED80
 * Callers:
 *     sub_1804EF170 @ 0x1804EF170 (sub_1804EF170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EED80(__int64 a1)
{
  *(_DWORD *)(a1 + 296) = 1;
  *(_QWORD *)a1 = off_1805F12B0;
  *(_QWORD *)(a1 + 8) = off_1805F1288;
  *(_QWORD *)(a1 + 16) = off_1805F11E8;
  *(_QWORD *)(a1 + 32) = off_1805F11C0;
  *(_QWORD *)(a1 + 40) = off_1805F1230;
  *(_QWORD *)(a1 + 64) = off_1805F1210;
  *(_QWORD *)(a1 + 176) = &off_1805F1130;
  *(_QWORD *)(a1 + 240) = off_1805F1580;
  *(_QWORD *)(a1 + 248) = off_1805F1600;
  *(_QWORD *)(a1 + 256) = off_1805F15C8;
  *(_QWORD *)(a1 + 264) = off_1805F1438;
  *(_QWORD *)(a1 + 272) = off_1805F13E8;
  *(_QWORD *)(a1 + 280) = off_1805F1528;
  *(_QWORD *)(a1 + 288) = off_1805F14F8;
  _InterlockedDecrement(&dword_180703218);
  return sub_1804EEF0C();
}
