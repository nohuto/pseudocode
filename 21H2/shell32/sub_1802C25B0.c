/*
 * XREFs of sub_1802C25B0 @ 0x1802C25B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1802C25B0()
{
  sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034B0);
  if ( qword_180706C48 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180706C48 + 16LL))(qword_180706C48);
  LeaveCriticalSection(&stru_1807034B0);
  return 0LL;
}
