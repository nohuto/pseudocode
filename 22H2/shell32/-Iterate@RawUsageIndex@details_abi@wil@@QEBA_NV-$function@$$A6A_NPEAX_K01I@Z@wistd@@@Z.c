/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180069234
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800694A0 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     memcpy_s @ 0x180072FA0 (memcpy_s.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800B7250 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r9
  char *v4; // rbx
  char v5; // dl
  unsigned __int16 v6; // r8
  int v7; // r13d
  unsigned int v8; // r14d
  unsigned __int64 v9; // r15
  char *v10; // rsi
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  char *v14; // rax
  bool v15; // cc
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  char *v18; // rdi
  unsigned __int16 v19; // ax
  __int64 v20; // r12
  __int64 v21; // rcx
  char v23; // [rsp+40h] [rbp-79h]
  __int16 v24; // [rsp+42h] [rbp-77h]
  char v25; // [rsp+44h] [rbp-75h]
  unsigned __int16 v26; // [rsp+46h] [rbp-73h]
  __int64 v29; // [rsp+58h] [rbp-61h]
  __int16 v30; // [rsp+68h] [rbp-51h]
  char v31; // [rsp+6Ah] [rbp-4Fh]
  unsigned int v32; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned __int16 v33; // [rsp+70h] [rbp-49h] BYREF
  __int128 v34; // [rsp+78h] [rbp-41h]
  unsigned __int16 v35; // [rsp+88h] [rbp-31h]
  char v36; // [rsp+8Ah] [rbp-2Fh]
  int Destination; // [rsp+8Ch] [rbp-2Dh] BYREF
  unsigned __int16 v38; // [rsp+90h] [rbp-29h] BYREF
  __int128 v39; // [rsp+98h] [rbp-21h]
  char *v40; // [rsp+A8h] [rbp-11h] BYREF
  char *v41; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int16 v42; // [rsp+B8h] [rbp-1h] BYREF
  int v43; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v45; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = (char *)(*(_QWORD *)(a1 + 24) + 10LL);
  v5 = *(_BYTE *)(a1 + 4);
  v23 = v5;
  v6 = *(_WORD *)(a1 + 2);
  v24 = v6;
  v30 = v6;
  v31 = v5;
  v7 = 0;
  v8 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0LL;
  v25 = *(_BYTE *)(a1 + 8);
  v26 = *(_WORD *)(a1 + 6);
  v35 = v26;
  v36 = v25;
  Destination = 0;
  v38 = 0;
  v39 = 0LL;
  while ( 1 )
  {
    v17 = *(_QWORD *)(v3 + 32);
    v18 = v4;
    if ( v5 == 1 )
    {
      v18 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v17 )
        goto LABEL_21;
      *(_QWORD *)&v34 = v4;
      if ( v4 )
      {
        LOWORD(v4) = *(_WORD *)v4;
      }
      else
      {
        *(_DWORD *)_o__errno() = 22;
        invalid_parameter_noinfo();
        v5 = v23;
        v6 = v24;
      }
      v8 = (unsigned __int16)v4;
      v32 = (unsigned __int16)v4;
    }
    else if ( v5 == 2 )
    {
      v18 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v17 )
        goto LABEL_21;
      *(_QWORD *)&v34 = v4;
      memcpy_s(&v32, 4uLL, v4, 4uLL);
      v8 = v32;
      v5 = v31;
      v23 = v31;
      v6 = v30;
      v24 = v30;
    }
    v19 = v6;
    v33 = v6;
    if ( !v6 )
      break;
LABEL_18:
    v20 = v19;
    v29 = v19;
    v4 = &v18[v19];
    if ( (unsigned __int64)v4 > v17 )
      goto LABEL_21;
    *((_QWORD *)&v34 + 1) = v18;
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
        v5 = v23;
        v6 = v24;
        if ( (unsigned __int64)(v4 + 4) > v9 )
          goto LABEL_26;
        *(_QWORD *)&v39 = v4;
        memcpy_s(&Destination, 4uLL, v4, 4uLL);
        v25 = v36;
        v11 = v35;
        v26 = v35;
        v3 = a1;
LABEL_5:
        v12 = v11;
        v38 = v11;
        if ( !v11 )
        {
          v5 = v23;
          v6 = v24;
          if ( (unsigned __int64)(v10 + 2) > v9 )
          {
LABEL_26:
            v2 = a2;
            goto LABEL_11;
          }
          memcpy_s(&v38, 2uLL, v10, 2uLL);
          v10 += 2;
          v12 = v38;
          v25 = v36;
          v26 = v35;
          v20 = v29;
        }
        v13 = v12;
        v14 = &v10[v12];
        v15 = (unsigned __int64)v14 <= v9;
        v2 = a2;
        v5 = v23;
        v6 = v24;
        v3 = a1;
        if ( !v15 )
          goto LABEL_11;
        *((_QWORD *)&v39 + 1) = v10;
        v4 = v14;
        v43 = Destination;
        v44 = v13;
        v40 = v10;
        v45 = v20;
        v41 = v18;
        v16 = *(_QWORD *)(a2 + 112);
        if ( !v16 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, char **, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v16 + 32LL))(
                v16,
                &v41,
                &v45,
                &v40,
                &v44,
                &v43) )
        {
          wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(a2);
          return 0;
        }
        if ( ++v7 >= v8 )
        {
          v5 = v23;
          v6 = v24;
          v3 = a1;
          goto LABEL_11;
        }
      }
      v10 = v4 + 2;
      v5 = v23;
      v6 = v24;
      if ( (unsigned __int64)(v4 + 2) > v9 )
        goto LABEL_26;
      *(_QWORD *)&v39 = v4;
      memcpy_s(&v42, 2uLL, v4, 2uLL);
      Destination = v42;
      v3 = a1;
LABEL_4:
      v11 = v26;
      goto LABEL_5;
    }
LABEL_11:
    v7 = 0;
  }
  if ( (unsigned __int64)(v18 + 2) <= v17 )
  {
    memcpy_s(&v33, 2uLL, v18, 2uLL);
    v18 += 2;
    v19 = v33;
    v8 = v32;
    v5 = v31;
    v23 = v31;
    v6 = v30;
    v24 = v30;
    goto LABEL_18;
  }
LABEL_21:
  v21 = *(_QWORD *)(v2 + 112);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
  return 1;
}
