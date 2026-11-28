/*
 * XREFs of sub_180224A60 @ 0x180224A60
 * Callers:
 *     sub_180207CEC @ 0x180207CEC (sub_180207CEC.c)
 *     sub_18020F634 @ 0x18020F634 (sub_18020F634.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180224A60(_QWORD *a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  if ( a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 16LL))(a1[1]);
  return 1LL;
}
