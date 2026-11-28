/*
 * XREFs of sub_180444E20 @ 0x180444E20
 * Callers:
 *     sub_180444C00 @ 0x180444C00 (sub_180444C00.c)
 * Callees:
 *     sub_180444D40 @ 0x180444D40 (sub_180444D40.c)
 */

__int64 __fastcall sub_180444E20(__int64 a1)
{
  sub_180444D40((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_BYTE *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 292) = 0;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)a1 = &off_1805CCD98;
  *(_QWORD *)(a1 + 200) = off_1805CCD80;
  *(_QWORD *)(a1 + 208) = off_1805CCF58;
  *(_QWORD *)(a1 + 224) = off_1805CCF20;
  *(_QWORD *)(a1 + 232) = off_1805CCFB8;
  *(_QWORD *)(a1 + 240) = off_1805CCF80;
  *(_QWORD *)(a1 + 272) = &off_1805CCD70;
  return a1;
}
