/*
 * XREFs of sub_18047F9C0 @ 0x18047F9C0
 * Callers:
 *     sub_1804839C0 @ 0x1804839C0 (sub_1804839C0.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_18047DEAC @ 0x18047DEAC (sub_18047DEAC.c)
 *     sub_180480614 @ 0x180480614 (sub_180480614.c)
 *     sub_180480674 @ 0x180480674 (sub_180480674.c)
 *     sub_180480878 @ 0x180480878 (sub_180480878.c)
 *     sub_1804815F0 @ 0x1804815F0 (sub_1804815F0.c)
 *     sub_180482320 @ 0x180482320 (sub_180482320.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047F9C0(__int64 a1)
{
  __int64 v3; // rcx
  IUnknown *punkSite; // rsi
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rsi
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+88h] [rbp-80h] BYREF

  v3 = a1 + 80;
  punkSite = (IUnknown *)(v3 & -(__int64)(a1 != 0));
  v5 = 0;
  if ( (int)sub_18047DEAC(v3, (__int64)punkSite, (LPBC *)&v9[1]) >= 0 )
  {
    v6 = v9[1];
    v7 = (unsigned int)sub_180482320(
                         *(LPCITEMIDLIST *)(a1 + 88),
                         punkSite,
                         *(_QWORD *)(a1 + 152),
                         *(_QWORD *)(a1 + 160),
                         *(_DWORD *)(a1 + 148),
                         (__int64)&v10,
                         (__int64)&v11[1]);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 24LL))(*(_QWORD *)(a1 + 136), v7);
    sub_1802064B8((__int64)v12, (__int64)"DefView_Enumeration");
    v12[0] = (volatile signed __int32 *)off_1805EC378;
    *(_OWORD *)&v9[1] = *(_OWORD *)&v11[1];
    sub_180480674(v12, &v9[1]);
    LODWORD(v9[1]) = 0;
    if ( !(_DWORD)v7 )
    {
      LODWORD(v7) = sub_1804815F0(a1, v10, &v9[1]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v5 = v9[1];
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    sub_180480878(v12, v5, (unsigned int)v7);
    v12[0] = (volatile signed __int32 *)off_1805EC378;
    sub_1800894FC(v12);
    sub_1802068B0((__int64)v12);
  }
  sub_180480614(*(_QWORD *)(a1 + 128), 1LL);
  return 0LL;
}
