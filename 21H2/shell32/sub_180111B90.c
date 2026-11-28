/*
 * XREFs of sub_180111B90 @ 0x180111B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180111B90(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  void *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 160) & 0x8000) != 0
    && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[3])(a2, &v8) >= 0 )
  {
    LODWORD(v8) = v8 & 0xFFFFFFEF;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*a2)[4])(a2);
  }
  v4 = *(_DWORD *)(a1 + 160);
  if ( (v4 & 0x400) == 0 || (v4 & 0x4000000) != 0 )
  {
    v8 = 0LL;
    v5 = **a2;
    sub_18001757C(&v8);
    if ( v5(a2, &unk_180623C08, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 1LL);
    sub_18001757C(&v8);
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 200), &stru_18061FAD8, &stru_18061FAD8, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, int (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2);
  v6 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
