/*
 * XREFs of sub_180009AB8 @ 0x180009AB8
 * Callers:
 *     sub_180009308 @ 0x180009308 (sub_180009308.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180009AB8(__int64 a1)
{
  sub_180038634(a1);
  sub_180038634(a1 + 8);
  sub_1800AD340(a1 + 16);
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = off_1805AE3A0;
  *(_QWORD *)(a1 + 8) = off_1805AE370;
  *(_QWORD *)(a1 + 16) = off_1805AE2A0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = off_1805AE318;
  *(_QWORD *)(a1 + 8) = off_1805AE2E8;
  *(_QWORD *)(a1 + 16) = off_1805AE2A0;
  *(_DWORD *)(a1 + 1632) = 3;
  *(_DWORD *)(a1 + 1636) = 0;
  *(_DWORD *)(a1 + 1640) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 1648), 0, 0);
  return a1;
}
