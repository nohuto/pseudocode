/*
 * XREFs of sub_1804C2274 @ 0x1804C2274
 * Callers:
 *     sub_1803FFF60 @ 0x1803FFF60 (sub_1803FFF60.c)
 *     sub_1804BF9C0 @ 0x1804BF9C0 (sub_1804BF9C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802148F4 @ 0x1802148F4 (sub_1802148F4.c)
 *     sub_1804BE0A0 @ 0x1804BE0A0 (sub_1804BE0A0.c)
 *     sub_1804BE7A4 @ 0x1804BE7A4 (sub_1804BE7A4.c)
 *     sub_1804BEA2C @ 0x1804BEA2C (sub_1804BEA2C.c)
 *     sub_1804BEF6C @ 0x1804BEF6C (sub_1804BEF6C.c)
 *     sub_1804C1D88 @ 0x1804C1D88 (sub_1804C1D88.c)
 *     sub_180598B88 @ 0x180598B88 (sub_180598B88.c)
 */

__int64 __fastcall sub_1804C2274(IUnknown *punk, IUnknown *a2, __int64 a3, __int64 a4, char a5)
{
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // esi
  __int64 v13; // rdi
  void *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+40h] [rbp-81h] BYREF
  __int128 v21; // [rsp+48h] [rbp-79h] BYREF
  int v22; // [rsp+58h] [rbp-69h]
  __int64 v23[9]; // [rsp+60h] [rbp-61h] BYREF
  IUnknown *v24; // [rsp+A8h] [rbp-19h] BYREF
  HWND phwnd; // [rsp+B0h] [rbp-11h] BYREF
  void *ppv; // [rsp+B8h] [rbp-9h] BYREF
  IUnknown *punka; // [rsp+C0h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+Fh] BYREF

  v20 = 68157440;
  sub_1802148F4(&v20);
  v9 = v20;
  if ( a5 )
  {
    v9 = v20 | 0x400;
    v20 |= 0x400u;
  }
  if ( !a3 )
    v20 = v9 | 1;
  sub_180064F90(punk, &phwnd);
  ppvOut = 0LL;
  v22 = 4;
  v21 = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18066F148, &stru_18066F148, &ppvOut) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
    ppv = 0LL;
    v22 = v10;
    sub_18001757C((__int64 *)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &iid, &ppv) >= 0 )
    {
      v11 = 0;
      punka = 0LL;
      sub_18001757C((__int64 *)&punka);
      if ( IUnknown_QueryService((IUnknown *)ppv, &stru_18066F158, &stru_18066F158, (void **)&punka) >= 0 )
        v11 = sub_180598B88(punka);
      sub_1804C1D88((IUnknown *)ppv, v11, (LARGE_INTEGER *)&v21);
      sub_1804C1D88((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v21 + 1);
      sub_18001757C((__int64 *)&punka);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  v29 = 0LL;
  v24 = punk;
  LODWORD(ppv) = 2;
  sub_180018090(&v29);
  v12 = sub_180022C38(&v29, (__int64)&iid, &v24, (unsigned int *)&ppv);
  if ( v12 >= 0 )
  {
    punka = 0LL;
    LODWORD(ppv) = 2;
    v24 = a2;
    sub_180018090((__int64 *)&punka);
    v12 = sub_180022C38((__int64 *)&punka, (__int64)&riid, &v24, (unsigned int *)&ppv);
    if ( v12 >= 0 )
    {
      sub_1804BE0A0((__int64 *)&v24);
      v13 = (__int64)v24;
      if ( v24 )
        v12 = sub_1800C69B8((LPVOID *)&v24[1].lpVtbl, a3, 0xFFFFFFFFFFFFFFFFuLL);
      else
        v12 = -2147024882;
      if ( v12 >= 0 )
      {
        sub_1804BE0A0((__int64 *)&ppv);
        v14 = ppv;
        if ( ppv )
          v12 = sub_1800C69B8((LPVOID *)ppv + 1, a4, 0xFFFFFFFFFFFFFFFFuLL);
        else
          v12 = -2147024882;
        if ( v12 >= 0 )
        {
          v15 = sub_1804BEA2C((__int64)v23, &v29, &punka, &phwnd, &v24, &ppv, &v20, (__int64)&v21);
          v12 = sub_1804BE7A4(v17, v16, v18, v15);
          sub_1804BEF6C(v23);
        }
        if ( v14 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    sub_180018090((__int64 *)&punka);
  }
  sub_180018090(&v29);
  sub_18001757C((__int64 *)&ppvOut);
  return (unsigned int)v12;
}
