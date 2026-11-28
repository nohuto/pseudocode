/*
 * XREFs of sub_1804B37D0 @ 0x1804B37D0
 * Callers:
 *     sub_1804B34E8 @ 0x1804B34E8 (sub_1804B34E8.c)
 *     sub_1804B6580 @ 0x1804B6580 (sub_1804B6580.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804B1DD0 @ 0x1804B1DD0 (sub_1804B1DD0.c)
 *     sub_1804B27C8 @ 0x1804B27C8 (sub_1804B27C8.c)
 *     sub_1804B31EC @ 0x1804B31EC (sub_1804B31EC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804B37D0(__int64 *a1)
{
  __int64 *v1; // r14
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // r12
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  _QWORD *v13; // rax
  _QWORD *v14; // r15
  _QWORD *v15; // rax
  _QWORD *v16; // r15
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // r14
  _DWORD *v21; // rax
  _QWORD *v23; // [rsp+28h] [rbp-79h] BYREF
  __int64 *v24; // [rsp+30h] [rbp-71h]
  _DWORD *v25; // [rsp+38h] [rbp-69h]
  _QWORD v26[8]; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v27[8]; // [rsp+88h] [rbp-19h] BYREF

  v1 = a1;
  v24 = a1;
  v2 = 0LL;
  v3 = 0;
  v4 = qword_180707380;
  if ( qword_180707380 )
    goto LABEL_61;
  v5 = sub_180114470(0x40uLL);
  v6 = v5;
  v23 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    v5[2] = L"usersFilesDescription";
    v5[3] = sub_1804B8C70;
    v5[4] = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    v5[6] = 0LL;
    *((_BYTE *)v5 + 56) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    memset(v27, 0, sizeof(v27));
    v7 = sub_180114470(0x40uLL);
    v8 = v7;
    v23 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      *((_DWORD *)v7 + 2) = 6;
      v7[2] = L"o";
      v7[3] = 0LL;
      v7[4] = 0LL;
      *((_DWORD *)v7 + 10) = 1;
      v7[6] = 0LL;
      *((_BYTE *)v7 + 56) = 1;
    }
    else
    {
      v8 = 0LL;
    }
    if ( !v8 )
    {
      v3 = -2147024882;
LABEL_59:
      sub_1804B1DD0((__int64)v27);
      v1 = v24;
      if ( v3 < 0 )
        goto LABEL_62;
      v4 = qword_180707380;
LABEL_61:
      v2 = v4;
      goto LABEL_62;
    }
    v27[0] = v8;
    memset(v26, 0, sizeof(v26));
    v9 = sub_180114470(0x40uLL);
    v10 = v9;
    v23 = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = 3;
      v9[2] = L"un";
      v9[4] = 0LL;
      *((_WORD *)v9 + 20) = 0;
      *((_DWORD *)v9 + 6) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    if ( !v10 )
      goto LABEL_20;
    v26[0] = v10;
    v11 = sub_180114470(0x40uLL);
    v12 = v11;
    v23 = v11;
    if ( v11 )
    {
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = 3;
      v11[2] = L"a";
      v11[4] = 0LL;
      *((_WORD *)v11 + 20) = 0;
      *((_DWORD *)v11 + 6) = 0;
    }
    else
    {
      v12 = 0LL;
    }
    if ( !v12 )
      goto LABEL_20;
    *v10 = v12;
    v15 = sub_180114470(0x40uLL);
    v16 = v15;
    v23 = v15;
    if ( v15 )
    {
      *v15 = 0LL;
      *((_DWORD *)v15 + 2) = 3;
      v15[2] = L"s";
      v15[4] = 0LL;
      *((_WORD *)v15 + 20) = 0;
      *((_DWORD *)v15 + 6) = 0;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v16 )
      goto LABEL_20;
    *v12 = v16;
    v17 = sub_180114470(0x40uLL);
    v23 = v17;
    if ( v17 )
    {
      *(_QWORD *)v17 = 0LL;
      v17[2] = 3;
      *((_QWORD *)v17 + 2) = L"cs";
      *((_QWORD *)v17 + 4) = 0LL;
      *((_WORD *)v17 + 20) = 0;
      v17[6] = 0;
    }
    else
    {
      v17 = 0LL;
    }
    if ( v17 )
    {
      v3 = 0;
      *v16 = v17;
    }
    else
    {
LABEL_20:
      v3 = -2147024882;
    }
    v8[4] = v26[0];
    v26[0] = 0LL;
    sub_1804B1DD0((__int64)v26);
    if ( v3 < 0 )
      goto LABEL_59;
    v13 = sub_180114470(0x40uLL);
    v14 = v13;
    v23 = v13;
    if ( v13 )
    {
      *v13 = 0LL;
      *((_DWORD *)v13 + 2) = 6;
      v13[2] = L"il";
      v13[3] = 0LL;
      v13[4] = 0LL;
      *((_DWORD *)v13 + 10) = 1;
      v13[6] = 0LL;
      *((_BYTE *)v13 + 56) = 1;
    }
    else
    {
      v14 = 0LL;
    }
    if ( !v14 )
    {
LABEL_48:
      v3 = -2147024882;
      goto LABEL_59;
    }
    *v8 = v14;
    memset(v26, 0, sizeof(v26));
    v3 = sub_1804B31EC((__int64 *)&v23);
    if ( v3 >= 0 )
    {
      v18 = sub_180114470(0x40uLL);
      v25 = v18;
      if ( v18 )
      {
        *(_QWORD *)v18 = 0LL;
        v18[2] = 7;
        *((_QWORD *)v18 + 2) = v23;
        *((_QWORD *)v18 + 3) = sub_1804B8660;
        v18[8] = 0;
      }
      else
      {
        v18 = 0LL;
      }
      if ( v18 )
      {
        v3 = 0;
        goto LABEL_43;
      }
      v3 = -2147024882;
    }
    v18 = (_DWORD *)v26[0];
LABEL_43:
    v14[4] = v18;
    v26[0] = 0LL;
    sub_1804B1DD0((__int64)v26);
    if ( v3 < 0 )
      goto LABEL_59;
    v19 = sub_180114470(0x40uLL);
    v20 = v19;
    v25 = v19;
    if ( v19 )
    {
      *(_QWORD *)v19 = 0LL;
      v19[2] = 6;
      *((_QWORD *)v19 + 2) = L"dil";
      *((_QWORD *)v19 + 3) = 0LL;
      *((_QWORD *)v19 + 4) = 0LL;
      v19[10] = 1;
      *((_QWORD *)v19 + 6) = 0LL;
      *((_BYTE *)v19 + 56) = 1;
    }
    else
    {
      v20 = 0LL;
    }
    if ( !v20 )
      goto LABEL_48;
    *v14 = v20;
    memset(v26, 0, sizeof(v26));
    v3 = sub_1804B31EC((__int64 *)&v23);
    if ( v3 >= 0 )
    {
      v21 = sub_180114470(0x40uLL);
      v25 = v21;
      if ( v21 )
      {
        *(_QWORD *)v21 = 0LL;
        v21[2] = 7;
        *((_QWORD *)v21 + 2) = v23;
        *((_QWORD *)v21 + 3) = sub_1804B8400;
        v21[8] = 0;
      }
      else
      {
        v21 = 0LL;
      }
      if ( v21 )
      {
        v3 = 0;
        goto LABEL_57;
      }
      v3 = -2147024882;
    }
    v21 = (_DWORD *)v26[0];
LABEL_57:
    *((_QWORD *)v20 + 4) = v21;
    v26[0] = 0LL;
    sub_1804B1DD0((__int64)v26);
    if ( v3 >= 0 )
    {
      v6[4] = v27[0];
      v27[0] = 0LL;
      v3 = sub_1804B27C8(v6, &qword_180707380);
    }
    goto LABEL_59;
  }
  v3 = -2147024882;
LABEL_62:
  *v1 = v2;
  return (unsigned int)v3;
}
