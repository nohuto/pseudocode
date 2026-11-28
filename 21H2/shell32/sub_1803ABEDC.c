/*
 * XREFs of sub_1803ABEDC @ 0x1803ABEDC
 * Callers:
 *     sub_1803AB618 @ 0x1803AB618 (sub_1803AB618.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800ECCC4 @ 0x1800ECCC4 (sub_1800ECCC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803AA6C4 @ 0x1803AA6C4 (sub_1803AA6C4.c)
 *     sub_1803AAD30 @ 0x1803AAD30 (sub_1803AAD30.c)
 *     sub_1803ABC94 @ 0x1803ABC94 (sub_1803ABC94.c)
 *     sub_1803ABD20 @ 0x1803ABD20 (sub_1803ABD20.c)
 *     sub_18045FE7C @ 0x18045FE7C (sub_18045FE7C.c)
 *     sub_1804B16CC @ 0x1804B16CC (sub_1804B16CC.c)
 */

__int64 __fastcall sub_1803ABEDC(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  int v5; // r14d
  int i; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // r15d
  bool v16; // r12
  void **v17; // r15
  __int64 *v18; // rcx
  char v19; // bl
  _DWORD *v20; // rax
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v30[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v31[68]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v32[8]; // [rsp+2B8h] [rbp+1B0h] BYREF

  v1 = a1[4];
  v3 = 0;
  if ( !v1 )
    return v3;
  v4 = *(_DWORD **)(v1 + 16);
  v5 = v4 ? *v4 : 0;
  if ( v5 <= 0 )
    return v3;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  lpMem = 0LL;
  if ( !sub_1803AA6C4(&v23, 4)
    || !sub_1803AA6C4(&v24, 4)
    || !sub_1803AA6C4(&v25, 4)
    || !sub_1803AA6C4(&v26, 4)
    || !sub_1803AA6C4(&v27, 4)
    || !sub_1803AA6C4(&v28, 4)
    || !sub_1803AA6C4(&lpMem, 16) )
  {
    return (unsigned int)-2147024882;
  }
  for ( i = 0; i < v5; ++i )
  {
    v7 = sub_1803AAD30((__int64)a1, i);
    v8 = a1[7];
    v9 = v7;
    v10 = a1[8];
    LODWORD(v22) = 0;
    v30[0] = 0LL;
    v11 = v7 + 520;
    v12 = sub_18045FE7C(a1[5], (int)v7 + 520, -1, v10, v8, (__int64)&v22, (__int64)v30);
    v13 = a1[8];
    v14 = a1[7];
    v15 = v12;
    v32[0] = 0;
    v16 = 0;
    if ( (unsigned __int8)sub_1804B16CC(v9, v14, v13, v32) )
    {
      v16 = v32[0] == 0;
    }
    else if ( v15 )
    {
      continue;
    }
    memset(v31, 0, 0x218uLL);
    if ( (int)sub_180092E30(v31, 260LL, v11) >= 0 )
    {
      v17 = (void **)v30[0];
      v31[66] = v30[0];
      LODWORD(v31[65]) = i;
      if ( v32[0] )
      {
        v18 = &v23;
      }
      else
      {
        if ( !v16 )
        {
LABEL_23:
          v19 = v22;
          if ( (v22 & 8) != 0 )
            sub_1800616FC(&v24, v31);
          if ( (v19 & 4) != 0 )
            sub_1800616FC(&v25, v31);
          if ( (v19 & 2) != 0 )
            sub_1800616FC(&v26, v31);
          if ( (v19 & 1) != 0 )
            sub_1800616FC(&v28, v31);
          if ( v17 && (int)sub_1800616FC((__int64 *)&lpMem, v31) < 0 )
            sub_1800ECCC4(v17);
          continue;
        }
        v18 = &v27;
      }
      sub_1800616FC(v18, v31);
      goto LABEL_23;
    }
  }
  if ( v23 )
    sub_1800C4EE0(v23, (__int64)sub_1803ACDF0, 0LL);
  if ( v24 )
    sub_1800C4EE0(v24, (__int64)sub_1803ACDF0, 0LL);
  if ( v25 )
    sub_1800C4EE0(v25, (__int64)sub_1803ACDF0, 0LL);
  if ( v26 )
    sub_1800C4EE0(v26, (__int64)sub_1803ACDF0, 0LL);
  if ( v27 )
    sub_1800C4EE0(v27, (__int64)sub_1803ACDF0, 0LL);
  if ( v28 )
    sub_1800C4EE0(v28, (__int64)sub_1803ACDF0, 0LL);
  if ( a1[10] || (v20 = sub_1800C51B0(8, 4), (a1[10] = v20) != 0LL) )
  {
    sub_1803ABC94((__int64)a1, (unsigned int **)&v23);
    sub_1803ABD20((__int64)a1, (unsigned int **)&v24, 8);
    sub_1803ABD20((__int64)a1, (unsigned int **)&v25, 4);
    sub_1803ABD20((__int64)a1, (unsigned int **)&v26, 2);
    sub_1803ABC94((__int64)a1, (unsigned int **)&v27);
    sub_1803ABD20((__int64)a1, (unsigned int **)&v28, 1);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18002BDEC((void **)&v23);
  sub_18002BDEC((void **)&v24);
  sub_18002BDEC((void **)&v25);
  sub_18002BDEC((void **)&v26);
  sub_18002BDEC((void **)&v27);
  sub_18002BDEC((void **)&v28);
  if ( lpMem )
    sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1803ACDC0, 0LL);
  return v3;
}
