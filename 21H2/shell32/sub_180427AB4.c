/*
 * XREFs of sub_180427AB4 @ 0x180427AB4
 * Callers:
 *     sub_1804279E8 @ 0x1804279E8 (sub_1804279E8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180424918 @ 0x180424918 (sub_180424918.c)
 *     sub_180425A60 @ 0x180425A60 (sub_180425A60.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180427AB4(__int64 a1, __int64 a2, __int64 *a3, char a4, char **a5)
{
  __int64 v7; // rbx
  int v8; // edi
  unsigned __int64 v9; // rsi
  __int64 *v10; // rax
  LPCWSTR v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+50h] [rbp-B0h]
  LPCWSTR v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  v19 = a2;
  if ( a5 )
    *a5 = 0LL;
  v7 = *a3;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return (unsigned int)-2147024809;
  v8 = 0;
  v9 = -1LL;
  if ( v7 )
    goto LABEL_41;
  if ( (a4 & 1) != 0 )
  {
    if ( a1 )
    {
      v18 = a1;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, 0LL);
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      sub_180055200((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v20 = xmmword_1806266B8;
      v21 = 17;
      v8 = sub_180205848(&v18, &v20, &v23);
      if ( v8 >= 0 )
        v8 = sub_180425A60(v23, a3);
      sub_180055200((__int64)&v23);
      sub_180020794(&v18);
    }
    else
    {
      v8 = -2147024809;
    }
  }
  else
  {
    v10 = sub_180424918(&v18);
    v11 = (LPCWSTR)*v10;
    v22 = (LPCWSTR)*v10;
    *v10 = 0LL;
    v12 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPCWSTR, void *, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, &unk_180677460, 0LL);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = (__int64)v11;
        v8 = 0;
      }
      sub_180055200((__int64)&v23);
    }
    else
    {
      v8 = -2147024882;
    }
    sub_18001757C((__int64 *)&v22);
  }
  v7 = *a3;
  if ( v8 >= 0 )
  {
LABEL_41:
    if ( (a4 & 8) != 0 )
    {
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &v22);
      v13 = SHCORE_290(0LL, v22, 0LL);
      v8 = v13;
      if ( v13 > 0 )
        v8 = (unsigned __int16)v13 | 0x80070000;
      if ( v8 == -2147024816 || v8 == -2147024713 )
        v8 = 0;
    }
    if ( v8 >= 0 && (a4 & 0x10) == 0 )
    {
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &v22);
      v17 = v19;
      v8 = sub_180093F10((char *)pszPath, 260LL, (const char *)L"%s\\%s.lnk", v22);
      if ( v8 >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(pszPath) )
          {
            do
LABEL_36:
              ++v9;
            while ( pszPath[v9] );
            return (unsigned int)sub_180086AE0(v15, v14, pszPath, v9, v17, a5);
          }
          v8 = sub_1800B4744();
        }
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_36;
      }
    }
  }
  return (unsigned int)v8;
}
