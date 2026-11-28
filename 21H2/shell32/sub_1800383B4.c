/*
 * XREFs of sub_1800383B4 @ 0x1800383B4
 * Callers:
 *     SHELL32_200 @ 0x1800381D0 (SHELL32_200.c)
 * Callees:
 *     sub_18003851C @ 0x18003851C (sub_18003851C.c)
 *     sub_1800385F4 @ 0x1800385F4 (sub_1800385F4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800383B4(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  _DWORD *v5; // rax

  v4 = 0;
  *(_DWORD *)(a1 + 128) = 0;
  sub_1800385F4(a1 + 80);
  *(_QWORD *)a1 = off_1805AD990;
  *(_QWORD *)(a1 + 8) = off_1805AD960;
  *(_QWORD *)(a1 + 16) = off_1805AD940;
  *(_QWORD *)(a1 + 24) = off_1805AD918;
  *(_QWORD *)(a1 + 32) = off_1805AD8F8;
  *(_QWORD *)(a1 + 40) = off_1805AD8D8;
  *(_QWORD *)(a1 + 48) = off_1805AD888;
  *(_QWORD *)(a1 + 56) = off_1805AD868;
  *(_QWORD *)(a1 + 64) = off_1805AD7B8;
  *(_QWORD *)(a1 + 72) = off_1805AD780;
  *(_QWORD *)(a1 + 80) = off_1805AD758;
  *(_DWORD *)(a1 + 132) = 1;
  *(_DWORD *)(a1 + 232) = 0;
  *(_WORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_BYTE *)(a1 + 288) = sub_18003851C();
  *(_BYTE *)(a1 + 289) = 0;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 648) = a2;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 664) = 0LL;
  *(_QWORD *)(a1 + 672) = 0LL;
  *(_QWORD *)(a1 + 680) = 0LL;
  *(_QWORD *)(a1 + 688) = 0LL;
  *(_DWORD *)(a1 + 696) = 0;
  *(_BYTE *)(a1 + 700) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_DWORD *)(a1 + 440);
  do
  {
    *v5 = -1;
    ++v4;
    ++v5;
  }
  while ( v4 < 0x14 );
  return a1;
}
