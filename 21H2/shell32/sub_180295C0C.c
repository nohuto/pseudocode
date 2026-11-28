/*
 * XREFs of sub_180295C0C @ 0x180295C0C
 * Callers:
 *     sub_180292030 @ 0x180292030 (sub_180292030.c)
 *     sub_180293600 @ 0x180293600 (sub_180293600.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802910A4 @ 0x1802910A4 (sub_1802910A4.c)
 *     sub_180293E04 @ 0x180293E04 (sub_180293E04.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180295C0C(__int64 a1, int a2, char a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, const IID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, void *, void *, IUnknown **); // rdi
  _QWORD **v13; // rbx
  __int64 (__fastcall *v14)(_QWORD **, __int128 *, IUnknown **); // rdi
  _QWORD **v16; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  int v22; // [rsp+A8h] [rbp+48h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v7 = a5;
  v8 = a6;
  v19 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a5 + 104LL);
  sub_180018090(&v19);
  v10 = v9(v7, &riid, &v19);
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, IUnknown **))(*(_QWORD *)v19 + 24LL);
    sub_18001757C((__int64 *)&v18);
    v10 = v12(v11, 0LL, &unk_180656090, &unk_180621C20, &v18);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      sub_18001757C((__int64 *)&v16);
      v10 = sub_1802910A4((__int64 *)&v16, &v20, &v21, &v22);
      if ( v10 >= 0 )
      {
        punk = 0LL;
        v13 = v16;
        v14 = (__int64 (__fastcall *)(_QWORD **, __int128 *, IUnknown **))**v16;
        sub_18001757C((__int64 *)&punk);
        v10 = v14(v13, &xmmword_180623560, &punk);
        if ( v10 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 64));
          v10 = sub_180293E04((__int64)v16, v18);
          IUnknown_SetSite(punk, 0LL);
          if ( v10 >= 0 )
            v10 = ((__int64 (__fastcall *)(_QWORD **, const IID *, __int64))**v16)(v16, &stru_180622B88, v8);
        }
        sub_18001757C((__int64 *)&punk);
      }
      sub_18001757C((__int64 *)&v16);
    }
    sub_18001757C((__int64 *)&v18);
  }
  sub_180018090(&v19);
  return (unsigned int)v10;
}
