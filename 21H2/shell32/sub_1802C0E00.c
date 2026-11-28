/*
 * XREFs of sub_1802C0E00 @ 0x1802C0E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C0E00(__int64 a1, __int64 a2)
{
  sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034B0);
  if ( qword_180706C48 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180706C48 + 16LL))(qword_180706C48);
  qword_180706C48 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  LeaveCriticalSection(&stru_1807034B0);
  return 0LL;
}
