/*
 * XREFs of sub_1802D536C @ 0x1802D536C
 * Callers:
 *     sub_1802D5DD4 @ 0x1802D5DD4 (sub_1802D5DD4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D536C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  int (__fastcall *v7)(__int64, const wchar_t *, _QWORD); // rbx
  __int64 (__fastcall ***v9)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v9 = 0LL;
  if ( a1 )
  {
    v7 = *(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 80LL);
    sub_18001757C((__int64 *)&v9);
    if ( v7(a1, L"SHBindCtxPropertyBag", &v9) >= 0 )
      v6 = (**v9)(v9, &stru_180620988, a4);
  }
  sub_18001757C((__int64 *)&v9);
  return v6;
}
