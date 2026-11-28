/*
 * XREFs of sub_18000EBC0 @ 0x18000EBC0
 * Callers:
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_18024BFD0 @ 0x18024BFD0 (sub_18024BFD0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18000EBC0(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)); // r12
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, void *, _QWORD *); // rdi
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rcx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-41h] BYREF
  HSTRING_HEADER v17; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, _QWORD *); // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18[1] = a3;
  v18[0] = a4;
  v6 = *a2;
  if ( !*a2 )
    goto LABEL_9;
  v19 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)v6 + 64LL);
  if ( a4 )
    v8 = *(_QWORD *)(sub_18004FAD4(&hstringHeader) + 24);
  else
    v8 = 0LL;
  if ( a3 )
    v9 = *(_QWORD *)(sub_18004FAD4(&v17) + 24);
  else
    v9 = 0LL;
  v10 = v7(v6, v9, v8, &v19);
  if ( v10 < 0 )
    sub_180121B74(
      retaddr,
      167LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (unsigned int)v10);
  v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
  if ( v19 )
  {
    v18[0] = 0LL;
    v13 = **v19;
    sub_18001757C(v18);
    v14 = v13(v11, &unk_18061EEC0, v18);
    if ( v14 < 0 )
      sub_180121B74(
        retaddr,
        171LL,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
        (unsigned int)v14);
    *a1 = 0LL;
    if ( a1 != v18 )
    {
      *a1 = v18[0];
      v18[0] = 0LL;
    }
    sub_18001757C(v18);
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
    if ( v19 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v15)[2])(v15);
    }
  }
  else
  {
LABEL_9:
    *a1 = 0LL;
  }
  return a1;
}
