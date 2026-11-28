/*
 * XREFs of sub_180403060 @ 0x180403060
 * Callers:
 *     sub_1804040F0 @ 0x1804040F0 (sub_1804040F0.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 *     sub_1803FBC4C @ 0x1803FBC4C (sub_1803FBC4C.c)
 *     sub_1803FC084 @ 0x1803FC084 (sub_1803FC084.c)
 *     sub_1803FD368 @ 0x1803FD368 (sub_1803FD368.c)
 *     sub_1803FE17C @ 0x1803FE17C (sub_1803FE17C.c)
 *     sub_1803FFC6C @ 0x1803FFC6C (sub_1803FFC6C.c)
 *     sub_180408804 @ 0x180408804 (sub_180408804.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180403060(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 result; // rax
  bool v10; // di
  _QWORD *v11; // rbx
  int v12; // esi
  unsigned int i; // r14d
  int (__fastcall *v14)(__int64, _QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, void *, __int64 *); // rdi
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rdx
  _DWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v24; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-75h]
  __int64 v26; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-69h] BYREF
  __int64 v28; // [rsp+50h] [rbp-61h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h]
  _DWORD v30[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h] BYREF
  __int64 v32; // [rsp+70h] [rbp-41h]
  __int64 v33; // [rsp+78h] [rbp-39h]
  _QWORD *v34; // [rsp+80h] [rbp-31h]
  __int64 v35; // [rsp+88h] [rbp-29h] BYREF
  _QWORD *v36; // [rsp+90h] [rbp-21h] BYREF
  __int64 v37; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v38; // [rsp+A0h] [rbp-11h] BYREF
  int v39; // [rsp+A4h] [rbp-Dh] BYREF
  __int64 v40; // [rsp+A8h] [rbp-9h] BYREF

  v33 = a3;
  v32 = a5;
  v29 = a6;
  v34 = a7;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_180408804(*((_QWORD *)off_1806FE008 + 2), 23LL, a3, a4, a1);
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v38);
  if ( (int)result >= 0 )
  {
    v10 = sub_1803FFC6C(a5);
    sub_1803FC084((__int64 *)&v36);
    v11 = v36;
    v12 = 0;
    if ( !v36 )
      v12 = -2147024882;
    for ( i = 0; v10; ++i )
    {
      if ( v12 < 0 )
        goto LABEL_31;
      if ( i >= v38 || i >= a1 )
        break;
      v37 = 0LL;
      v14 = *(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v29 + 32LL);
      sub_180018090(&v37);
      if ( v14(v29, i, &unk_180621110, &v37) >= 0 )
      {
        v35 = 0LL;
        v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)a4 + 56LL);
        sub_180018090(&v35);
        v12 = v15(a4, a2, i, &unk_180621110, &v35);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 64LL))(v35, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v35 + 48LL))(v35, v37, &v39) < 0 || v39 )
            {
              v24 = i;
              v25 = 0;
              v26 = 0LL;
              v12 = 0;
              v19 = v11[2];
              if ( v19 != v11[4] || (v12 = sub_1802B2DE8((__int64)(v11 + 1), v19 + 1), v12 >= 0) )
              {
                ++v11[2];
                v20 = (_DWORD *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v20 )
                  sub_1803FE17C(v20, (__int64)&v24);
              }
              v18 = &v26;
            }
            else
            {
              v30[0] = i;
              v30[1] = 1;
              v31 = v35;
              sub_18001C714(&v31);
              v12 = 0;
              v16 = v11[2];
              if ( v16 != v11[4] || (v12 = sub_1802B2DE8((__int64)(v11 + 1), v16 + 1), v12 >= 0) )
              {
                ++v11[2];
                v17 = (_DWORD *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v17 )
                  sub_1803FE17C(v17, (__int64)v30);
              }
              v18 = &v31;
            }
            sub_180018090(v18);
          }
        }
        sub_180018090(&v35);
      }
      v10 = sub_1803FFC6C(v32);
      sub_180018090(&v37);
    }
    if ( v12 < 0 )
    {
LABEL_31:
      sub_18001757C((__int64 *)&v36);
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        sub_180408804(*((_QWORD *)off_1806FE008 + 2), 24LL, v21, a4, v12);
      v12 = -2147467259;
      goto LABEL_37;
    }
    if ( v10 )
      goto LABEL_38;
    sub_18001757C((__int64 *)&v36);
    v12 = -2147483636;
LABEL_37:
    v11 = v36;
LABEL_38:
    v40 = 0LL;
    if ( (int)sub_1803FD368(a7, &v40) >= 0 )
    {
      v24 = a1;
      v25 = a2;
      LODWORD(v26) = v12;
      v27 = v11;
      sub_18001C714((__int64 *)&v27);
      v28 = v40;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
      sub_1803FBC4C(v33, (__int64)&v24);
      sub_18001757C(&v28);
      sub_18001757C((__int64 *)&v27);
    }
    sub_18001757C(&v40);
    result = sub_18001757C((__int64 *)&v36);
  }
  v22 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return result;
}
