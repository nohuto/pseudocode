/*
 * XREFs of sub_180596358 @ 0x180596358
 * Callers:
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180596634 @ 0x180596634 (sub_180596634.c)
 */

__int64 __fastcall sub_180596358(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // si
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  void *v23; // [rsp+20h] [rbp-59h] BYREF
  __int64 v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+30h] [rbp-49h]
  void *v26; // [rsp+38h] [rbp-41h] BYREF
  __int64 v27; // [rsp+40h] [rbp-39h]
  __int64 v28; // [rsp+48h] [rbp-31h]
  void *v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h]
  __int64 v31; // [rsp+60h] [rbp-19h]
  void *v32; // [rsp+68h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-9h]
  __int64 v34; // [rsp+78h] [rbp-1h]
  __int128 v35; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *))(*a2 + 112))(a2, &xmmword_1806262B0, &v35);
  if ( v5 == -2147023728 )
  {
    v5 = 0;
    v35 = xmmword_180656348;
  }
  if ( v5 >= 0 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    sub_180055200((__int64)&v26);
    v6 = *a2;
    v27 = -1LL;
    v28 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v6 + 136))(a2, &xmmword_1806262C8, &v26);
    if ( v5 < 0 )
    {
LABEL_28:
      sub_1800A2B50(&v26);
      return (unsigned int)v5;
    }
    v23 = 0LL;
    v7 = v35 - 0x4DBCD3A012B1697ELL;
    v24 = 0LL;
    v25 = 0LL;
    if ( (_QWORD)v35 == 0x4DBCD3A012B1697ELL )
      v7 = *((_QWORD *)&v35 + 1) - 0x4D933F4AF6CC68B5LL;
    if ( !v7 )
      goto LABEL_11;
    v8 = v35 - 0x41CA1AC47E0522FCLL;
    if ( (_QWORD)v35 == 0x41CA1AC47E0522FCLL )
      v8 = *((_QWORD *)&v35 + 1) - 0x419C7A411036D0AFLL;
    v9 = 0;
    if ( !v8 )
LABEL_11:
      v9 = 1;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    sub_180055200((__int64)&v29);
    v10 = *a2;
    v30 = -1LL;
    v31 = -1LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v10 + 136))(a2, &xmmword_1806262E0, &v29);
    v5 = v11;
    if ( v9 )
    {
      if ( v11 == -2147023728 )
      {
        v13 = sub_180596634(v12, 0LL);
        v14 = sub_180026FF8((__int64)&v23, v13, v26);
LABEL_24:
        v5 = v14;
LABEL_25:
        if ( v5 >= 0 )
        {
          *a3 = v23;
          v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v11 < 0 )
      {
LABEL_27:
        sub_1800A2B50(&v29);
        sub_1800A2B50(&v23);
        goto LABEL_28;
      }
      v21 = sub_180596634(v12, 2LL);
      v14 = sub_180026FF8((__int64)&v23, v21, v26, v29);
      goto LABEL_24;
    }
    if ( v11 != -2147023728 )
      goto LABEL_22;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    sub_180055200((__int64)&v32);
    v15 = *a2;
    v33 = -1LL;
    v34 = -1LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v15 + 136))(a2, &xmmword_180626298, &v32);
    v5 = v16;
    if ( v16 == -2147023728 )
    {
      v18 = sub_180596634(v17, 0LL);
      v19 = sub_180026FF8((__int64)&v23, v18, v26);
    }
    else
    {
      if ( v16 < 0 )
      {
LABEL_21:
        sub_1800A2B50(&v32);
        goto LABEL_25;
      }
      v20 = sub_180596634(v17, 1LL);
      v19 = sub_180026FF8((__int64)&v23, v20, v26, v32);
    }
    v5 = v19;
    goto LABEL_21;
  }
  return (unsigned int)v5;
}
