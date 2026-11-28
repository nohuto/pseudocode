/*
 * XREFs of sub_1800BCC14 @ 0x1800BCC14
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800BCC14(IUnknown *punkSite, _QWORD **a2)
{
  int (__fastcall *v4)(_QWORD **, const IID *, __int64 *); // rbx
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, IUnknown **); // rdi
  __int64 (__fastcall *v7)(_QWORD **, __int64, struct IUnknownVtbl *, const IID *, IUnknown **); // rbx
  int v8; // ebx
  IUnknown *v10; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  punk = 0LL;
  v12 = 0LL;
  v4 = (int (__fastcall *)(_QWORD **, const IID *, __int64 *))**a2;
  sub_18001757C(&v12);
  if ( v4(a2, &stru_180620E40, &v12) >= 0 )
  {
    v5 = v12;
    v6 = *(void (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 32LL);
    sub_18001757C((__int64 *)&punk);
    v6(v5, &punk);
  }
  IUnknown_SetSite(punk, punkSite);
  v10 = 0LL;
  v7 = (__int64 (__fastcall *)(_QWORD **, __int64, struct IUnknownVtbl *, const IID *, IUnknown **))(*a2)[8];
  sub_18001757C((__int64 *)&v10);
  v8 = v7(a2, 35651600LL, punkSite[13].lpVtbl, &stru_180620E30, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_1800A9D58((__int64)punkSite, v10, (__int64)a2);
    if ( v8 >= 0 )
    {
      IUnknown_SetSite(v10, punkSite);
      v8 = ((__int64 (__fastcall *)(IUnknown *))v10->lpVtbl[3].QueryInterface)(v10);
      IUnknown_SetSite(v10, 0LL);
    }
  }
  IUnknown_SetSite(punk, 0LL);
  sub_18001757C((__int64 *)&v10);
  sub_18001757C(&v12);
  sub_18001757C((__int64 *)&punk);
  return (unsigned int)v8;
}
