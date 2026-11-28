/*
 * XREFs of sub_180479F44 @ 0x180479F44
 * Callers:
 *     sub_180479CE4 @ 0x180479CE4 (sub_180479CE4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180479F44(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D9218;
  *(_QWORD *)(a1 + 8) = off_1805D5380;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_1805EBDA0;
  *(_QWORD *)(a1 + 8) = off_1805EBE48;
  *(_QWORD *)(a1 + 16) = off_1805EBE78;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805EBCA8;
  *(_QWORD *)(a1 + 8) = off_1805EBD50;
  *(_QWORD *)(a1 + 16) = off_1805EBD80;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
