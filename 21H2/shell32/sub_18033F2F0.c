/*
 * XREFs of sub_18033F2F0 @ 0x18033F2F0
 * Callers:
 *     sub_18033F5CC @ 0x18033F5CC (sub_18033F5CC.c)
 * Callees:
 *     sub_1800DC6C0 @ 0x1800DC6C0 (sub_1800DC6C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F2F0(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  *(_DWORD *)(a1 + 24) = 0;
  *(IID *)(a1 + 28) = stru_180625EE0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  sub_1800DC6C0(a1);
  *(_QWORD *)a1 = off_1805DF480;
  *(_QWORD *)(a1 + 16) = off_1805DF400;
  *(_QWORD *)(a1 + 608) = 0LL;
  return a1;
}
