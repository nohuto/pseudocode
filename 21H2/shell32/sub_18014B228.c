/*
 * XREFs of sub_18014B228 @ 0x18014B228
 * Callers:
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1802049E4 @ 0x1802049E4 (sub_1802049E4.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18014B228(void (__fastcall ****a1)(_QWORD, void *, __int64 *), _QWORD *a2, unsigned int a3)
{
  __int64 v5; // rbx
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64); // rdi
  __int64 v8; // rax
  unsigned int v9; // eax
  _QWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v11[1] = a2;
  v5 = 0LL;
  *a2 = 0LL;
  v6 = *a1;
  if ( v6 )
  {
    v12 = 0LL;
    (**v6)(v6, &unk_18062D720, &v12);
    v5 = v12;
  }
  v11[0] = v5;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v5 + 48LL);
  v8 = sub_1802049E4(a2);
  v9 = v7(v5, a3, v8);
  sub_1801E0358(v9);
  sub_180124270(v11);
  return a2;
}
