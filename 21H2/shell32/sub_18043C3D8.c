/*
 * XREFs of sub_18043C3D8 @ 0x18043C3D8
 * Callers:
 *     sub_1800330F0 @ 0x1800330F0 (sub_1800330F0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 *     sub_18043BF7C @ 0x18043BF7C (sub_18043BF7C.c)
 *     sub_18043E958 @ 0x18043E958 (sub_18043E958.c)
 *     sub_18043F2D0 @ 0x18043F2D0 (sub_18043F2D0.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18043C3D8(__int64 a1, _QWORD **a2)
{
  __int64 (__fastcall *v4)(_QWORD **, const IID *, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, __int64 *); // rdi
  int v9; // eax
  int EnterpriseContextByName; // eax
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  unsigned __int64 v14; // rdi
  __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rax
  _QWORD *v20; // rdx
  LPVOID v21; // rax
  int v23; // r9d
  int v24; // edx
  __int64 *v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h] BYREF
  LPVOID v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  __int128 v30; // [rsp+70h] [rbp-19h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+88h] [rbp-1h]
  __int64 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h]
  __int64 v36; // [rsp+A8h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  sub_1802CA1C8((__int64 *)&v30, (__int64)a2);
  v26 = 0LL;
  v4 = (__int64 (__fastcall *)(_QWORD **, const IID *, __int64 *))**a2;
  sub_18001757C(&v26);
  v5 = v4(a2, &stru_18061F1E8, &v26);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v7 = v26;
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v26 + 136LL);
    sub_180055200((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    v9 = v8(v7, &unk_1806266D0, &v34);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940((int)retaddr, 610, (int)"shell\\shell32\\propertreehost.cpp", v9);
LABEL_22:
      sub_180055200((__int64)&v34);
      goto LABEL_23;
    }
    v25 = 0LL;
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v34, 1LL, &v25);
    v6 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName >= 0 )
    {
      v13 = sub_18043F2D0((char *)&v30 + 8, *(unsigned int *)(*v25 + 4));
      v6 = v13;
      if ( v13 >= 0 )
      {
        v14 = 0LL;
        v15 = v25;
        v16 = *v25;
        if ( !*(_DWORD *)(*v25 + 4) )
        {
LABEL_19:
          v6 = 0;
          goto LABEL_20;
        }
        v17 = 0LL;
        while ( 1 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          v18 = sub_1800C69B8(&v27, *(_QWORD *)(v17 + v16 + 24), 0xFFFFFFFFFFFFFFFFuLL);
          v6 = v18;
          if ( v18 < 0 )
            break;
          v19 = v31;
          if ( v31 == v33 )
          {
            v6 = sub_18043F2D0((char *)&v30 + 8, v31 + 1);
            if ( v6 < 0 )
            {
              v23 = v6;
              v24 = 627;
              goto LABEL_26;
            }
            v19 = v31;
          }
          v31 = v19 + 1;
          v20 = (_QWORD *)(*((_QWORD *)&v30 + 1) + 24 * v19);
          if ( v20 )
          {
            v20[1] = v28;
            v20[2] = v29;
            v21 = v27;
            v27 = 0LL;
            v29 = 0LL;
            v28 = 0LL;
            *v20 = v21;
          }
          sub_180055200((__int64)&v27);
          ++v14;
          v17 += 16LL;
          v15 = v25;
          v16 = *v25;
          if ( v14 >= *(unsigned int *)(*v25 + 4) )
            goto LABEL_19;
        }
        v23 = v18;
        v24 = 626;
LABEL_26:
        sub_1800D1940((int)retaddr, v24, (int)"shell\\shell32\\propertreehost.cpp", v23);
        sub_180055200((__int64)&v27);
LABEL_27:
        v15 = v25;
LABEL_20:
        if ( v15 )
          EdpUtilFreeEnterpriseContext();
        goto LABEL_22;
      }
      v11 = v13;
      v12 = 622;
    }
    else
    {
      v11 = EnterpriseContextByName | 0x10000000;
      v12 = 620;
    }
    sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\propertreehost.cpp", v11);
    goto LABEL_27;
  }
  sub_1800D1940((int)retaddr, 608, (int)"shell\\shell32\\propertreehost.cpp", v5);
LABEL_23:
  sub_18001757C(&v26);
  sub_18043BF7C((_QWORD *)(a1 + 584), &v30);
  sub_18043E958((char *)&v30 + 8);
  sub_180018090((__int64 *)&v30);
  return (unsigned int)v6;
}
