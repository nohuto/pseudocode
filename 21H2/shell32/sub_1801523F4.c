/*
 * XREFs of sub_1801523F4 @ 0x1801523F4
 * Callers:
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_18006AA34 @ 0x18006AA34 (sub_18006AA34.c)
 *     sub_18006AC60 @ 0x18006AC60 (sub_18006AC60.c)
 *     sub_1800C2F28 @ 0x1800C2F28 (sub_1800C2F28.c)
 *     sub_1800C306C @ 0x1800C306C (sub_1800C306C.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D2334 @ 0x1800D2334 (sub_1800D2334.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_180152958 @ 0x180152958 (sub_180152958.c)
 *     sub_180152A3C @ 0x180152A3C (sub_180152A3C.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802001D0 @ 0x1802001D0 (sub_1802001D0.c)
 *     sub_1805A6348 @ 0x1805A6348 (sub_1805A6348.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1801523F4(__int64 a1)
{
  unsigned int *v2; // r13
  int v3; // ebx
  int v4; // edx
  char *v5; // r14
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // r12d
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, void *, void **); // rbx
  int v13; // eax
  __int64 v14; // r13
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, void *, const IID *, IUnknown **); // rdi
  int v17; // eax
  int v18; // eax
  int v19; // edx
  char *v20; // rbx
  const WCHAR *v21; // rcx
  int v22; // eax
  char v23; // di
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, void *, IUnknown **); // rdi
  int v26; // r9d
  int v27; // edx
  int v28; // eax
  char v30; // [rsp+48h] [rbp-29h] BYREF
  char v31; // [rsp+49h] [rbp-28h]
  unsigned int v32; // [rsp+4Ch] [rbp-25h] BYREF
  IUnknown *v33; // [rsp+50h] [rbp-21h] BYREF
  __int64 v34; // [rsp+58h] [rbp-19h] BYREF
  char v35; // [rsp+60h] [rbp-11h]
  void *v36; // [rsp+68h] [rbp-9h] BYREF
  IUnknown *v37; // [rsp+70h] [rbp-1h] BYREF
  __int64 v38; // [rsp+78h] [rbp+7h] BYREF
  POINT v39; // [rsp+80h] [rbp+Fh] BYREF
  char *v40; // [rsp+88h] [rbp+17h] BYREF
  char v41[8]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( !sub_1801352F4(dword_180703B78) || !(unsigned __int8)sub_180152A3C() || (unsigned __int8)sub_180152958() )
    return 0LL;
  if ( !*(_QWORD *)a1 || !*(_QWORD *)(a1 + 8) )
  {
    v3 = -2147019873;
    v4 = 545;
    goto LABEL_50;
  }
  v32 = 0;
  v2 = (unsigned int *)(a1 + 240);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, char *, __int64))(**(_QWORD **)(a1 + 232)
                                                                                           + 32LL))(
         *(_QWORD *)(a1 + 232),
         0LL,
         1LL,
         &v32,
         v41,
         a1 + 240);
  if ( v3 < 0 )
  {
    v4 = 549;
LABEL_50:
    sub_1800D1940(retaddr, v4, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v3);
    return (unsigned int)v3;
  }
  sub_18005AADC(&v40, v32);
  v5 = v40;
  if ( !v40 )
  {
    v3 = -2147024882;
    sub_1800D1940(retaddr, 552, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", -2147024882);
    goto LABEL_48;
  }
  v31 = sub_1805A6348(1LL);
  v38 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232);
  v7 = **v6;
  sub_18001757C(&v38);
  v8 = v7(v6, &unk_180621100, &v38);
  v3 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(retaddr, 557, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v8);
    goto LABEL_47;
  }
  v9 = 0;
  v10 = v32;
  if ( v32 )
  {
    while ( 1 )
    {
      v36 = 0LL;
      v11 = *(_QWORD *)(a1 + 232);
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, void **))(*(_QWORD *)v11 + 56LL);
      sub_180018090((__int64 *)&v36);
      v13 = v12(v11, *v2, v9, &unk_180621110, &v36);
      v3 = v13;
      if ( v13 < 0 )
      {
        v19 = 561;
        goto LABEL_26;
      }
      v39 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, void *, POINT *))(*(_QWORD *)v38 + 48LL))(v38, v36, &v39);
      v3 = v13;
      if ( v13 < 0 )
        break;
      v33 = 0LL;
      LODWORD(v34) = 0;
      v30 = 0;
      v13 = sub_1800C306C((__int64 *)a1, (__int64)&v39, (__int64)&v33, &v30);
      v3 = v13;
      if ( v13 < 0 )
      {
        v19 = 569;
LABEL_26:
        sub_1800D1940(retaddr, v19, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v13);
        goto LABEL_27;
      }
      v14 = (__int64)&v5[32 * v9];
      *(_QWORD *)v14 = v33;
      *(_DWORD *)(v14 + 8) = v34;
      v37 = 0LL;
      v15 = v36;
      v16 = *(__int64 (__fastcall **)(void *, void *, const IID *, IUnknown **))(*(_QWORD *)v36 + 72LL);
      sub_18001757C((__int64 *)&v37);
      v17 = v16(v15, &unk_1806210E0, &stru_18061F1E8, &v37);
      if ( v17 != -2147217662 )
      {
        if ( v17 >= 0 )
        {
          v18 = sub_1800C2F28(retaddr, v31, v37, v14);
          v3 = v18;
          if ( v18 < 0 )
          {
            sub_1800D1940(retaddr, 580, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v18);
            sub_18001757C((__int64 *)&v37);
LABEL_27:
            sub_180018090((__int64 *)&v36);
            goto LABEL_47;
          }
        }
        else
        {
          sub_180121B74(retaddr, 575, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v17);
        }
      }
      sub_18001757C((__int64 *)&v37);
      sub_180018090((__int64 *)&v36);
      ++v9;
      v10 = v32;
      if ( v9 >= v32 )
        goto LABEL_28;
      v2 = (unsigned int *)(a1 + 240);
    }
    v19 = 565;
    goto LABEL_26;
  }
LABEL_28:
  sub_180153174(a1, v5, v10);
  v20 = &v5[32 * v32];
  while ( 1 )
  {
    if ( v5 == v20 )
      goto LABEL_46;
    v21 = (const WCHAR *)*((_QWORD *)v5 + 2);
    if ( v21 )
    {
      if ( !lstrcmpW(v21, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
        break;
    }
LABEL_37:
    v5 += 32;
  }
  v30 = 0;
  sub_1800C5678((__int64 *)a1, &v39, (__int64)v5, *((_DWORD *)v5 + 2), &v30);
  v36 = 0LL;
  v33 = (IUnknown *)&v36;
  v34 = 0LL;
  v35 = 1;
  v22 = sub_1800D2334(a1, v31, (__int64)v5, (__int64)&v34);
  if ( v22 >= 0 )
  {
    v23 = 1;
  }
  else
  {
    sub_180121B74(retaddr, 596, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v22);
    v23 = 0;
  }
  sub_1802001D0(&v33);
  if ( !v23 )
  {
    sub_18006AA34(&v36, 0LL);
    goto LABEL_37;
  }
  v37 = 0LL;
  v24 = v38;
  v25 = *(__int64 (__fastcall **)(__int64, void *, IUnknown **))(*(_QWORD *)v38 + 104LL);
  sub_180018090((__int64 *)&v37);
  v3 = v25(v24, v36, &v37);
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147467259 )
  {
    v26 = v3;
    v27 = 600;
LABEL_44:
    sub_1800D1940(retaddr, v27, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v26);
    sub_180018090((__int64 *)&v37);
    sub_18006AA34(&v36, 0LL);
    goto LABEL_47;
  }
  if ( v37 )
  {
    v33 = v37;
    LODWORD(v34) = -1;
    v28 = (*(__int64 (__fastcall **)(_QWORD, IUnknown **, POINT *))(**(_QWORD **)(a1 + 200) + 208LL))(
            *(_QWORD *)(a1 + 200),
            &v33,
            &v39);
    v3 = v28;
    if ( v28 < 0 )
    {
      v26 = v28;
      v27 = 608;
      goto LABEL_44;
    }
  }
  sub_180018090((__int64 *)&v37);
  sub_18006AA34(&v36, 0LL);
LABEL_46:
  v3 = 0;
LABEL_47:
  sub_18001757C(&v38);
LABEL_48:
  sub_18006AC60((void **)&v40);
  return (unsigned int)v3;
}
