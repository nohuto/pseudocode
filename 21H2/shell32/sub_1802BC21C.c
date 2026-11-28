/*
 * XREFs of sub_1802BC21C @ 0x1802BC21C
 * Callers:
 *     sub_1802BCC08 @ 0x1802BCC08 (sub_1802BCC08.c)
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 *     sub_18030EE18 @ 0x18030EE18 (sub_18030EE18.c)
 *     sub_18030F900 @ 0x18030F900 (sub_18030F900.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBA00 @ 0x1802BBA00 (sub_1802BBA00.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1802BC21C(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v6; // di
  int v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v6 = 0;
  v9 = 0LL;
  if ( (int)sub_1802BBA00(a1, a3, (__int64)&unk_180657BE0, (__int64)&v9) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, int *, _BYTE *))(*(_QWORD *)v9 + 56LL))(v9, a2, &v8, v10) >= 0 )
  {
    v6 = v8 == 0;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_1800056F0(&v9);
  return v6;
}
