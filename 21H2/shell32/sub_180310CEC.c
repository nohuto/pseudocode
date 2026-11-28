/*
 * XREFs of sub_180310CEC @ 0x180310CEC
 * Callers:
 *     sub_180311040 @ 0x180311040 (sub_180311040.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 */

__int64 __fastcall sub_180310CEC(__int64 a1)
{
  *(_DWORD *)(a1 + 196) = 1000;
  *(_QWORD *)a1 = &off_1805DCE98;
  *(_DWORD *)(a1 + 352) = 1;
  *(_QWORD *)(a1 + 16) = off_1805DCD78;
  *(_QWORD *)(a1 + 24) = off_1805D5AB8;
  *(_QWORD *)(a1 + 32) = off_1805D5A80;
  *(_QWORD *)(a1 + 56) = off_1805DCD48;
  *(_QWORD *)(a1 + 64) = off_1805DCC90;
  *(_QWORD *)(a1 + 72) = off_1805DCBD8;
  PropVariantClear((PROPVARIANT *)(a1 + 328));
  sub_18006A938((HWND *)(a1 + 120));
  return sub_180011DC0(a1);
}
