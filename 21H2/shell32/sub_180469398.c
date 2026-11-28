/*
 * XREFs of sub_180469398 @ 0x180469398
 * Callers:
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801E4650 (SHELL32_814.c)
 *     SHELL32_830 @ 0x180225030 (SHELL32_830.c)
 *     sub_1804695E8 @ 0x1804695E8 (sub_1804695E8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180469398(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, const IID *, __int64 *); // rdi
  __int16 v12; // [rsp+60h] [rbp-9h] BYREF
  int v13; // [rsp+68h] [rbp-1h]
  LPVOID ppv; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+27h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp+2Fh] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  sub_18001757C(&v15);
  v8 = sub_1804695E8(v6, *(_QWORD *)(a1 + 216), v7, &v15);
  if ( v8 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      sub_18001757C((__int64 *)&v18);
      v12 = 19;
      v13 = 4;
      v8 = SHELL32_814(
             (__int64)&xmmword_180677BC8,
             0xEu,
             (__int64)&v12,
             (__int64)L"System.StructuredQueryType.AllBitsSet",
             (__int64)&pszStart,
             0LL,
             0LL,
             0LL,
             (__int64)ppv,
             (__int64)&stru_180619E58,
             (__int64)&v18);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        sub_18001757C(&v17);
        v8 = SHELL32_830(v18, (__int64)ppv, (__int64)&stru_180619E58, &v17);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 96LL))(v15, v17);
          if ( v8 >= 0 )
          {
            v16 = 0LL;
            v9 = v15;
            v10 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 104LL);
            sub_180018090(&v16);
            v8 = v10(v9, &riid, &v16);
            if ( v8 >= 0 )
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     0LL,
                     &unk_180677650,
                     &stru_180634A48,
                     a4);
            sub_180018090(&v16);
          }
        }
        sub_18001757C(&v17);
      }
      sub_18001757C((__int64 *)&v18);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  sub_18001757C(&v15);
  return (unsigned int)v8;
}
