/*
 * XREFs of sub_1803FDE68 @ 0x1803FDE68
 * Callers:
 *     sub_1803FCB38 @ 0x1803FCB38 (sub_1803FCB38.c)
 *     sub_1803FCBD8 @ 0x1803FCBD8 (sub_1803FCBD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803FDE68(_QWORD *a1)
{
  a1[3] = 1LL;
  *a1 = off_1805E5FA0;
  a1[1] = off_1805E5FE8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = off_1805E5F38;
  a1[1] = off_1805E5F80;
  return a1;
}
