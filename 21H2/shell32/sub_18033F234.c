/*
 * XREFs of sub_18033F234 @ 0x18033F234
 * Callers:
 *     sub_1803411F0 @ 0x1803411F0 (sub_1803411F0.c)
 * Callees:
 *     sub_1800DC6C0 @ 0x1800DC6C0 (sub_1800DC6C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F234(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  *(_DWORD *)(a1 + 24) = 0;
  *(_OWORD *)(a1 + 28) = xmmword_180637188;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  sub_1800DC6C0(a1);
  *(_QWORD *)a1 = &off_1805DF748;
  *(_QWORD *)(a1 + 16) = off_1805DF6C8;
  *(_QWORD *)(a1 + 80) = off_1805DF6A8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
