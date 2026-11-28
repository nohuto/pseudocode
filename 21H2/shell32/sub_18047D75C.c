/*
 * XREFs of sub_18047D75C @ 0x18047D75C
 * Callers:
 *     sub_18047D29C @ 0x18047D29C (sub_18047D29C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047D75C(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805EBFF8;
  *(_QWORD *)(a1 + 8) = off_1805EC020;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805EBFA8;
  *(_QWORD *)(a1 + 8) = off_1805EBFD0;
  return a1;
}
