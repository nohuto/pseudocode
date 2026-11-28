/*
 * XREFs of sub_18000A730 @ 0x18000A730
 * Callers:
 *     sub_180009B90 @ 0x180009B90 (sub_180009B90.c)
 * Callees:
 *     sub_18000AD7C @ 0x18000AD7C (sub_18000AD7C.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000B2C8 @ 0x18000B2C8 (sub_18000B2C8.c)
 *     sub_18000B334 @ 0x18000B334 (sub_18000B334.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

int __fastcall sub_18000A730(_QWORD *a1)
{
  HANDLE v2; // rdi
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  int result; // eax
  char v6; // si
  char v7; // r12
  int v8; // eax
  __int64 v9; // rcx
  LPCITEMIDLIST *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r12
  HRESULT v13; // r14d
  _QWORD *v14; // rsi
  char v15; // al
  _QWORD *v16; // r13
  int v17; // r14d
  HRESULT v18; // r14d
  signed int LastError; // eax
  char v20; // [rsp+38h] [rbp-49h]
  char v21; // [rsp+39h] [rbp-48h]
  void *v22; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h]
  int v25; // [rsp+58h] [rbp-29h] BYREF
  HANDLE v26; // [rsp+60h] [rbp-21h]
  _QWORD *v27; // [rsp+68h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-9h]
  __int64 v30; // [rsp+80h] [rbp-1h]
  DWORD v31; // [rsp+88h] [rbp+7h] BYREF
  HANDLE v32; // [rsp+90h] [rbp+Fh]
  _BYTE v33[16]; // [rsp+98h] [rbp+17h] BYREF

  do
  {
    v26 = (HANDLE)a1[22];
    v2 = v26;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v26, 0x1F4u, 0);
    v32 = v2;
    v31 = v4;
    result = sub_18000AFE0(&v31);
    v21 = result;
    v6 = result;
    if ( !(_BYTE)result || (v3 = (LPCITEMIDLIST **)a1[18], a1[18] = 0LL, !v3) || (v7 = 1, !v3[1]) )
      v7 = 0;
    v20 = v7;
    if ( !v7 )
      goto LABEL_31;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v8 = sub_18000AD7C(a1, &v27);
    v9 = 0LL;
    if ( v8 >= 0 )
      v9 = v28;
    if ( !v9 )
      goto LABEL_30;
    v10 = *v3;
    v11 = (__int64)&(*v3)[(_QWORD)v3[1]];
    v24 = v11;
    if ( v10 == (LPCITEMIDLIST *)v11 )
      goto LABEL_29;
    v12 = v28;
    do
    {
      if ( !*v10 )
        goto LABEL_27;
      ppv = 0LL;
      sub_180018090(&ppv);
      if ( SHCreateItemFromIDList(*v10, &riid, &ppv) < 0 )
        goto LABEL_26;
      v22 = 0LL;
      sub_18001757C(&v22);
      v13 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &v22);
      if ( v13 < 0 )
        goto LABEL_25;
      v14 = v27;
      v15 = 0;
      v16 = &v27[v12];
      if ( v27 == v16 )
        goto LABEL_22;
      while ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v14 + 24LL))(*v14, v33) < 0 )
      {
LABEL_20:
        if ( ++v14 == v16 )
        {
          v15 = 0;
          goto LABEL_22;
        }
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v14 + 56LL))(*v14, ppv, v22);
      if ( v17 < 0 )
      {
        v18 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v22 + 24LL))(v22, &v25);
        if ( v18 < 0 )
          goto LABEL_24;
        if ( v25 )
        {
          sub_18001757C(&v22);
          v18 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &v22);
        }
        if ( v18 < 0 )
          goto LABEL_24;
        goto LABEL_20;
      }
      (*(void (__fastcall **)(_QWORD *, _BYTE *, void *, _QWORD, void *))(a1[1] + 32LL))(a1 + 1, v33, ppv, 0LL, v22);
      v15 = 1;
LABEL_22:
      if ( !v15 )
        (*(void (__fastcall **)(_QWORD *, const IID *, void *, _QWORD, void *))(a1[1] + 32LL))(
          a1 + 1,
          &stru_180625EE0,
          ppv,
          0LL,
          v22);
LABEL_24:
      v11 = v24;
LABEL_25:
      sub_18001757C(&v22);
LABEL_26:
      sub_180018090(&ppv);
LABEL_27:
      ++v10;
    }
    while ( v10 != (LPCITEMIDLIST *)v11 );
    v7 = v20;
LABEL_29:
    v6 = v21;
    v2 = v26;
LABEL_30:
    result = sub_18000B334(&v27);
LABEL_31:
    if ( v3 )
      result = sub_18000B2C8(v3);
    if ( v6 )
    {
      result = ReleaseMutex(v2);
      if ( !result )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        sub_180202B44((unsigned int)LastError);
        __debugbreak();
      }
      v32 = 0LL;
    }
  }
  while ( v7 );
  return result;
}
