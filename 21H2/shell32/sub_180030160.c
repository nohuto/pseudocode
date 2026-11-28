/*
 * XREFs of sub_180030160 @ 0x180030160
 * Callers:
 *     sub_18002FF30 @ 0x18002FF30 (sub_18002FF30.c)
 *     sub_1804216D0 @ 0x1804216D0 (sub_1804216D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180421AE8 @ 0x180421AE8 (sub_180421AE8.c)
 *     sub_180421D04 @ 0x180421D04 (sub_180421D04.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180030160(
        __int64 a1,
        __int64 a2,
        const PROPVARIANT *a3,
        unsigned int *a4,
        char a5,
        _QWORD *a6,
        _DWORD *a7)
{
  int v11; // edi
  int v12; // ebx
  int v14; // eax
  PWSTR v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-81h] BYREF
  int v18; // [rsp+38h] [rbp-79h] BYREF
  __int64 v19; // [rsp+40h] [rbp-71h] BYREF
  void *v20; // [rsp+48h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-61h] BYREF
  int v22; // [rsp+58h] [rbp-59h] BYREF
  PWSTR ppszOut; // [rsp+60h] [rbp-51h] BYREF
  __int64 v24; // [rsp+68h] [rbp-49h]
  __int64 v25; // [rsp+70h] [rbp-41h]
  WCHAR *v26; // [rsp+78h] [rbp-39h] BYREF
  __int64 v27; // [rsp+80h] [rbp-31h]
  __int64 v28; // [rsp+88h] [rbp-29h]
  PROPVARIANT propvar; // [rsp+90h] [rbp-21h] BYREF

  v11 = 0;
  *a6 = 0LL;
  *a7 = 0;
  v20 = 0LL;
  sub_18001757C((__int64 *)&v20);
  v12 = sub_18002F890(a3, (__int64)&unk_180622628, &stru_180622640, &v20);
  if ( v12 >= 0 )
  {
    v18 = 0;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v20 + 96LL))(v20, &v18);
    if ( v12 >= 0 )
    {
      if ( (a5 & 1) != 0 )
      {
        v14 = v18;
        if ( v18 > 1 )
          v14 = 1;
        v18 = v14;
      }
      v12 = -2147467259;
      while ( 1 )
      {
        if ( v11 >= v18 )
          goto LABEL_6;
        memset(&propvar, 0, sizeof(propvar));
        v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v20 + 88LL))(
                v20,
                (unsigned int)v11,
                &propvar);
        if ( v12 >= 0 )
          break;
LABEL_23:
        PropVariantClear(&propvar);
        ++v11;
      }
      ppszOut = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      sub_180055200(&ppszOut);
      v24 = -1LL;
      v25 = -1LL;
      v12 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v12 < 0 )
      {
LABEL_22:
        sub_180055200(&ppszOut);
        goto LABEL_23;
      }
      v15 = ppszOut;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      if ( (a5 & 2) != 0 )
      {
        sub_180055200(&v26);
        v27 = -1LL;
        v28 = -1LL;
        v12 = sub_180421AE8(a1, ppszOut, &v26);
        if ( v12 < 0 )
        {
LABEL_21:
          sub_180055200(&v26);
          goto LABEL_22;
        }
        v15 = v26;
      }
      v19 = 0LL;
      v21 = 0LL;
      sub_18001757C(&v19);
      sub_180018090(&v21);
      v12 = sub_180421D04(a2, v15, &v21);
      if ( v12 >= 0 )
      {
        v16 = *a4;
        if ( (int)v16 <= (int)a4[1] )
          v16 = a4[1];
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v19 + 24LL))(
                v19,
                v16,
                &v17,
                &v22);
        if ( v12 >= 0 )
        {
          *a6 = v17;
          *a7 = v22;
          sub_180018090(&v21);
          sub_18001757C(&v19);
          sub_180055200(&v26);
          sub_180055200(&ppszOut);
          PropVariantClear(&propvar);
          goto LABEL_6;
        }
      }
      sub_180018090(&v21);
      sub_18001757C(&v19);
      goto LABEL_21;
    }
  }
LABEL_6:
  sub_18001757C((__int64 *)&v20);
  return (unsigned int)v12;
}
