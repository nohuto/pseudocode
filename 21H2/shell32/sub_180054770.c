/*
 * XREFs of sub_180054770 @ 0x180054770
 * Callers:
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 * Callees:
 *     sub_18004FB48 @ 0x18004FB48 (sub_18004FB48.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180054770(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0xFFFFFFFF80000000uLL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)a1 = off_1805BF458;
  *(_QWORD *)(a1 + 8) = off_1805BF410;
  *(_QWORD *)(a1 + 32) = off_1805BF3E0;
  *(_QWORD *)(a1 + 40) = off_1805B0958;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = a2;
  *(_WORD *)(a1 + 744) = 0;
  sub_18004FB48((_QWORD *)(a1 + 752), a2);
  return a1;
}
