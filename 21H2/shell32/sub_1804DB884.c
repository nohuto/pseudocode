/*
 * XREFs of sub_1804DB884 @ 0x1804DB884
 * Callers:
 *     sub_1804DAB10 @ 0x1804DAB10 (sub_1804DAB10.c)
 *     sub_1804DAC84 @ 0x1804DAC84 (sub_1804DAC84.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802520EC @ 0x1802520EC (sub_1802520EC.c)
 *     sub_1804DB42C @ 0x1804DB42C (sub_1804DB42C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804DB884(IUnknown *punkSite, __int64 a2, struct IUnknownVtbl *a3, int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64, LPBC, void *, const IID *, IUnknown **); // rbx
  int v12; // eax
  void (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rbx
  __int64 v14; // r9
  int v15; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *v18; // [rsp+38h] [rbp-18h] BYREF
  LPBC v19; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0LL;
  sub_180018090((__int64 *)&v19);
  v9 = sub_1802520EC(v8, (__int64)a3, &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, IUnknown **))(*(_QWORD *)a2 + 24LL);
    sub_18001757C((__int64 *)&v18);
    v12 = v11(a2, v19, &unk_180620D70, &stru_180620DF0, &v18);
    v10 = v12;
    if ( v12 >= 0 )
    {
      pv = 0LL;
      v13 = *(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL);
      sub_1800AF488(&pv, 0LL);
      v13(a2, 0LL, &pv);
      v15 = sub_1804DB42C(punkSite, a3, v18, v14, a4, (const wchar_t *)pv);
      v10 = v15;
      if ( v15 >= 0 )
        v10 = 0;
      else
        sub_1800D1940((int)retaddr, 618, (int)"shell\\shell32\\unicpp\\sendto.cpp", v15);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      sub_1800D1940((int)retaddr, 612, (int)"shell\\shell32\\unicpp\\sendto.cpp", v12);
    }
    sub_18001757C((__int64 *)&v18);
  }
  else
  {
    sub_1800D1940((int)retaddr, 609, (int)"shell\\shell32\\unicpp\\sendto.cpp", v9);
  }
  sub_180018090((__int64 *)&v19);
  return v10;
}
