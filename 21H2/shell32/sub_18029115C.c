/*
 * XREFs of sub_18029115C @ 0x18029115C
 * Callers:
 *     sub_1802914A4 @ 0x1802914A4 (sub_1802914A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029115C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D9218;
  *(_QWORD *)(a1 + 24) = off_1805D92B8;
  *(_QWORD *)(a1 + 32) = off_1805D5380;
  *(_QWORD *)(a1 + 48) = off_1805C99C8;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = &off_1805D9428;
  *(_QWORD *)(a1 + 8) = off_1805D9518;
  *(_QWORD *)(a1 + 16) = off_1805D94F8;
  *(_QWORD *)(a1 + 24) = off_1805D9580;
  *(_QWORD *)(a1 + 32) = off_1805D9550;
  *(_QWORD *)(a1 + 40) = off_1805D95E0;
  *(_QWORD *)(a1 + 48) = off_1805D95B8;
  *(_DWORD *)(a1 + 76) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
