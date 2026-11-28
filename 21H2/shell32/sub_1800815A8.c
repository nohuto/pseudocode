/*
 * XREFs of sub_1800815A8 @ 0x1800815A8
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_1800337B0 @ 0x1800337B0 (sub_1800337B0.c)
 *     sub_18005DD0C @ 0x18005DD0C (sub_18005DD0C.c)
 *     sub_1800CBAB0 @ 0x1800CBAB0 (sub_1800CBAB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800816B4 @ 0x1800816B4 (sub_1800816B4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800815A8(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, const IID *, _QWORD); // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall ***v13)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = 0LL;
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &SID_STopLevelBrowser, &stru_18061FC98, &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(retaddr, 1647LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v5);
    goto LABEL_7;
  }
  v13 = 0LL;
  v7 = ppvOut;
  v8 = *(__int64 (__fastcall **)(void *, const IID *, _QWORD))(*(_QWORD *)ppvOut + 32LL);
  sub_180018090((__int64 *)&v13);
  v9 = v8(v7, &riid, &v13);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 1649LL;
LABEL_12:
    sub_1800D1940(retaddr, v12, "shell\\shell32\\propertreehost.cpp", (unsigned int)v9);
    goto LABEL_6;
  }
  v9 = sub_1800816B4(v10, v13);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 1651LL;
    goto LABEL_12;
  }
  v9 = (**v13)(v13, &riid, a3);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 1653LL;
    goto LABEL_12;
  }
  v6 = 0;
LABEL_6:
  sub_180018090((__int64 *)&v13);
LABEL_7:
  sub_18001757C((__int64 *)&ppvOut);
  return v6;
}
