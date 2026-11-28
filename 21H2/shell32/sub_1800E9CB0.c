/*
 * XREFs of sub_1800E9CB0 @ 0x1800E9CB0
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800F1E50 @ 0x1800F1E50 (sub_1800F1E50.c)
 *     sub_1800F3F4C @ 0x1800F3F4C (sub_1800F3F4C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800E9CB0(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !(unsigned int)sub_1800F3F4C(*(IUnknown **)(a1 + 120))
    && (int)sub_1800F1E50(a1 + 48, &CLSID_IWaitCursorManager, &stru_18061FAA8, &v5) >= 0 )
  {
    v4 = *v5;
    if ( a2 )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v4 + 24))(v5, 0LL);
    else
      (*(void (__fastcall **)(__int64 *, _QWORD))(v4 + 40))(v5, 0LL);
  }
  sub_1800056F0((__int64 *)&v5);
}
