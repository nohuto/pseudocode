/*
 * XREFs of sub_1800BB9C4 @ 0x1800BB9C4
 * Callers:
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 *     sub_180389310 @ 0x180389310 (sub_180389310.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BB9C4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C0D98;
  *(_QWORD *)(a1 + 16) = off_1805C0D68;
  *(_QWORD *)(a1 + 24) = off_1805C0CC8;
  *(_QWORD *)(a1 + 32) = off_1805C0CA8;
  *(_QWORD *)(a1 + 40) = off_1805C0C88;
  *(_QWORD *)(a1 + 48) = off_1805C0C50;
  *(_QWORD *)(a1 + 56) = off_1805C0C28;
  *(_QWORD *)(a1 + 64) = off_1805C0C08;
  *(_QWORD *)(a1 + 72) = off_1805C0BE8;
  *(_QWORD *)(a1 + 80) = off_1805C0BC8;
  *(_QWORD *)(a1 + 88) = off_1805C0BC0;
  *(_QWORD *)(a1 + 112) = off_1805C0B90;
  CoTaskMemFree(*(LPVOID *)(a1 + 136));
  *(_QWORD *)(a1 + 112) = &off_1805C0928;
  sub_180034C18((__int64 *)(a1 + 120));
  *(_QWORD *)(a1 + 88) = &off_1805C0B88;
  sub_180035558((__int64 *)(a1 + 104));
  return sub_1800BBAA4(a1);
}
