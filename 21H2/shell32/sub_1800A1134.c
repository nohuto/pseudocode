/*
 * XREFs of sub_1800A1134 @ 0x1800A1134
 * Callers:
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 * Callees:
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1800A1134(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // r8
  unsigned __int64 v4; // rbx
  char v5; // dl
  unsigned __int16 v6; // r12
  int v7; // r13d
  unsigned int v8; // r15d
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rsi
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  bool v15; // cc
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  __int64 *v22; // [rsp+20h] [rbp-99h]
  int *v23; // [rsp+28h] [rbp-91h]
  char v24; // [rsp+40h] [rbp-79h]
  char v25; // [rsp+41h] [rbp-78h]
  __int16 v26; // [rsp+42h] [rbp-77h]
  unsigned __int16 v27; // [rsp+44h] [rbp-75h]
  __int64 v30; // [rsp+58h] [rbp-61h]
  __int16 v31; // [rsp+68h] [rbp-51h]
  char v32; // [rsp+6Ah] [rbp-4Fh]
  unsigned int v33; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned __int16 v34; // [rsp+70h] [rbp-49h] BYREF
  __int128 v35; // [rsp+78h] [rbp-41h]
  unsigned __int16 v36; // [rsp+88h] [rbp-31h]
  char v37; // [rsp+8Ah] [rbp-2Fh]
  int v38; // [rsp+8Ch] [rbp-2Dh] BYREF
  unsigned __int16 v39; // [rsp+90h] [rbp-29h] BYREF
  __int128 v40; // [rsp+98h] [rbp-21h]
  unsigned __int64 v41; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int64 v42; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int16 v43[2]; // [rsp+B8h] [rbp-1h] BYREF
  unsigned __int16 v44; // [rsp+BCh] [rbp+3h] BYREF
  int v45; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v47; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = *(_QWORD *)(a1 + 24) + 10LL;
  v5 = *(_BYTE *)(a1 + 4);
  v24 = v5;
  v6 = *(_WORD *)(a1 + 2);
  v26 = v6;
  v31 = v6;
  v32 = v5;
  v7 = 0;
  v8 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0LL;
  v25 = *(_BYTE *)(a1 + 8);
  v27 = *(_WORD *)(a1 + 6);
  v36 = v27;
  v37 = v25;
  v38 = 0;
  v39 = 0;
  v40 = 0LL;
  while ( 1 )
  {
    v17 = *(_QWORD *)(v3 + 32);
    v18 = v4;
    if ( v5 == 1 )
    {
      v18 = v4 + 2;
      if ( v4 + 2 > v17 )
        goto LABEL_20;
      *(_QWORD *)&v35 = v4;
      sub_1801489EC(v43, 2LL, v4, 2LL, v22, v23);
      v8 = v43[0];
      v33 = v43[0];
      v5 = v24;
    }
    else if ( v5 == 2 )
    {
      v18 = v4 + 4;
      if ( v4 + 4 > v17 )
        goto LABEL_20;
      *(_QWORD *)&v35 = v4;
      sub_1801489EC(&v33, 4LL, v4, 4LL, v22, v23);
      v8 = v33;
      v5 = v32;
      v24 = v32;
      v6 = v31;
      v26 = v31;
    }
    v19 = v6;
    v34 = v6;
    if ( !v6 )
      break;
LABEL_17:
    v30 = v19;
    v4 = v19 + v18;
    if ( v4 > v17 )
      goto LABEL_20;
    *((_QWORD *)&v35 + 1) = v18;
    v3 = a1;
    if ( v8 )
    {
      while ( 1 )
      {
        v3 = a1;
        v9 = *(_QWORD *)(a1 + 32);
        v10 = v4;
        if ( v25 == 1 )
          break;
        if ( v25 != 2 )
          goto LABEL_4;
        v10 = v4 + 4;
        v5 = v24;
        v6 = v26;
        if ( v4 + 4 > v9 )
          goto LABEL_25;
        *(_QWORD *)&v40 = v4;
        sub_1801489EC(&v38, 4LL, v4, 4LL, v22, v23);
        v25 = v37;
        v11 = v36;
        v27 = v36;
        v3 = a1;
LABEL_5:
        v12 = v11;
        v39 = v11;
        if ( !v11 )
        {
          v5 = v24;
          if ( v10 + 2 > v9 )
          {
            v2 = a2;
            goto LABEL_11;
          }
          sub_1801489EC(&v39, 2LL, v10, 2LL, v22, v23);
          v10 += 2LL;
          v12 = v39;
          v25 = v37;
          v27 = v36;
        }
        v13 = v12;
        v14 = v12 + v10;
        v15 = v14 <= v9;
        v2 = a2;
        v5 = v24;
        v6 = v26;
        v3 = a1;
        if ( !v15 )
          goto LABEL_12;
        *((_QWORD *)&v40 + 1) = v10;
        v4 = v14;
        v45 = v38;
        v46 = v13;
        v41 = v10;
        v47 = v30;
        v42 = v18;
        v16 = *(_QWORD *)(a2 + 112);
        if ( !v16 )
          __fastfail(7u);
        v23 = &v45;
        v22 = &v46;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64 *, __int64 *, unsigned __int64 *))(*(_QWORD *)v16 + 32LL))(
                v16,
                &v42,
                &v47,
                &v41) )
        {
          sub_1800B0D10(a2);
          return 0;
        }
        if ( ++v7 >= v8 )
        {
          v5 = v24;
          v3 = a1;
LABEL_11:
          v6 = v26;
          goto LABEL_12;
        }
      }
      v10 = v4 + 2;
      v5 = v24;
      v6 = v26;
      if ( v4 + 2 > v9 )
      {
LABEL_25:
        v2 = a2;
        goto LABEL_12;
      }
      *(_QWORD *)&v40 = v4;
      sub_1801489EC(&v44, 2LL, v4, 2LL, v22, v23);
      v38 = v44;
      v3 = a1;
LABEL_4:
      v11 = v27;
      goto LABEL_5;
    }
LABEL_12:
    v7 = 0;
  }
  if ( v18 + 2 <= v17 )
  {
    sub_1801489EC(&v34, 2LL, v18, 2LL, v22, v23);
    v18 += 2LL;
    v19 = v34;
    v8 = v33;
    v5 = v32;
    v24 = v32;
    v6 = v31;
    v26 = v31;
    goto LABEL_17;
  }
LABEL_20:
  v20 = *(_QWORD *)(v2 + 112);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
  return 1;
}
