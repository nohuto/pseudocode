/*
 * XREFs of sub_180258408 @ 0x180258408
 * Callers:
 *     sub_180257010 @ 0x180257010 (sub_180257010.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180258408(__int64 a1)
{
  _QWORD *v2; // rdi

  *(_QWORD *)a1 = off_1805D75B0;
  v2 = (_QWORD *)(a1 + 8);
  sub_1800AD340((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = off_1805D7618;
  *v2 = off_1805D75D0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = off_1805D7690;
  *v2 = off_1805D75D0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return a1;
}
