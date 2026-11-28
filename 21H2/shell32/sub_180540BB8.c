/*
 * XREFs of sub_180540BB8 @ 0x180540BB8
 * Callers:
 *     sub_180540AB0 @ 0x180540AB0 (sub_180540AB0.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180540B90 @ 0x180540B90 (sub_180540B90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180540BB8(__int64 a1)
{
  sub_180540B90(a1);
  *(_QWORD *)a1 = off_1805F3080;
  *(_QWORD *)(a1 + 8) = off_1805F3050;
  *(_QWORD *)(a1 + 24) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 32));
  *(_BYTE *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_1800AD340((_QWORD *)(a1 + 80));
  *(_DWORD *)(a1 + 116) = 1;
  *(_QWORD *)a1 = &off_1805F2FA8;
  *(_QWORD *)(a1 + 8) = off_1805F3020;
  *(_QWORD *)(a1 + 80) = off_1805F2FD8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
