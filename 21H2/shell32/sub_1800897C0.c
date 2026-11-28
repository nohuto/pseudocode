/*
 * XREFs of sub_1800897C0 @ 0x1800897C0
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007FCB4 @ 0x18007FCB4 (sub_18007FCB4.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028103C @ 0x18028103C (sub_18028103C.c)
 *     sub_180347DE4 @ 0x180347DE4 (sub_180347DE4.c)
 *     sub_180348F58 @ 0x180348F58 (sub_180348F58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800897C0(__int64 a1, __int64 a2, int *a3, _QWORD *a4)
{
  unsigned int v6; // r14d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD); // rbx
  int v15; // eax
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ebx
  int v21; // eax
  bool v22; // cl
  int v23; // eax
  char v24[8]; // [rsp+30h] [rbp-40h] BYREF
  int *v25; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v26)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  int v27; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-24h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  int v30; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v25 = a3;
  v6 = 0;
  *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  ppv = 0LL;
  if ( a4 )
  {
    sub_180018090((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_18061EFF8, 0LL, 1u, &stru_18061F018, &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      v18 = 177LL;
      goto LABEL_47;
    }
  }
  v10 = 0;
  v11 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v28);
  v9 = v8;
  if ( v8 < 0 )
  {
    v18 = 183LL;
    goto LABEL_47;
  }
  v12 = v28;
  v13 = 1000LL;
  if ( v28 >= 0x3E8 )
    v12 = 1000;
  v28 = v12;
  if ( !v12 )
  {
LABEL_13:
    v16 = v7 | 1;
    if ( v11 <= 1 )
      v16 = v7;
    if ( v11 <= 0 )
      goto LABEL_16;
    v20 = v16 | 4;
    if ( v10 <= 0 )
      v20 = v16;
    if ( (v20 & 0x20) != 0 )
    {
LABEL_43:
      if ( (v20 & 0x30) == 0
        || (*v25 = v20, !a4)
        || (v8 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F048, a4),
            v9 = v8,
            v8 >= 0) )
      {
LABEL_16:
        v9 = 0;
        goto LABEL_17;
      }
      v18 = 265LL;
LABEL_47:
      sub_1800D1940(retaddr, v18, "onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", (unsigned int)v8);
      goto LABEL_17;
    }
    v24[0] = 0;
    v27 = 0;
    v21 = sub_180347DE4(v13, v24, &v27);
    if ( v21 >= 0 )
    {
      if ( v24[0] )
      {
        v22 = (v27 & 2) != 0;
        goto LABEL_40;
      }
    }
    else
    {
      sub_180121B74(retaddr, 152LL, "onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", (unsigned int)v21);
    }
    v22 = 1;
LABEL_40:
    v23 = v20 | 0x10;
    if ( v22 )
      v23 = v20;
    v20 = v23;
    goto LABEL_43;
  }
  while ( 1 )
  {
    v26 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 64LL);
    sub_180018090((__int64 *)&v26);
    v15 = v14(a1, v6, &v26);
    v9 = v15;
    if ( v15 < 0 )
      break;
    if ( (int)sub_180089544(v26, &v27) >= 0 && (v27 & 8) != 0 )
    {
      if ( sub_18007FD18((__int64)v26) )
      {
        v7 |= (unsigned int)sub_18007FCB4((__int64)v26) != 0 ? 64 : 2;
        if ( (int)sub_180348F58(v26, &v30) >= 0 && (v30 & 0x180000) == 0x80000 )
        {
          v7 |= 8u;
        }
        else if ( ppv )
        {
          v15 = (*(__int64 (__fastcall **)(LPVOID, __int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  v26);
          v9 = v15;
          if ( v15 < 0 )
          {
            v19 = 216LL;
            goto LABEL_33;
          }
        }
        if ( (v7 & 0x20) == 0 && !(unsigned __int8)sub_18028103C(v26) )
          v7 |= 0x20u;
        ++v11;
      }
      else
      {
        ++v10;
      }
    }
    sub_180018090((__int64 *)&v26);
    if ( ++v6 >= v28 )
      goto LABEL_13;
  }
  v19 = 188LL;
LABEL_33:
  sub_1800D1940(retaddr, v19, "onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", (unsigned int)v15);
  sub_180018090((__int64 *)&v26);
LABEL_17:
  sub_180018090((__int64 *)&ppv);
  return v9;
}
