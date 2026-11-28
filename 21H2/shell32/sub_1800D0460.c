/*
 * XREFs of sub_1800D0460 @ 0x1800D0460
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_180134838 @ 0x180134838 (sub_180134838.c)
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800C5E08 @ 0x1800C5E08 (sub_1800C5E08.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D2334 @ 0x1800D2334 (sub_1800D2334.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_1801463C8 @ 0x1801463C8 (sub_1801463C8.c)
 *     sub_180152958 @ 0x180152958 (sub_180152958.c)
 *     sub_1801529B8 @ 0x1801529B8 (sub_1801529B8.c)
 *     sub_180152A3C @ 0x180152A3C (sub_180152A3C.c)
 *     sub_180152AC8 @ 0x180152AC8 (sub_180152AC8.c)
 *     sub_180152BC0 @ 0x180152BC0 (sub_180152BC0.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB1EC @ 0x1801EB1EC (sub_1801EB1EC.c)
 *     sub_180200258 @ 0x180200258 (sub_180200258.c)
 *     sub_18044D0F0 @ 0x18044D0F0 (sub_18044D0F0.c)
 *     sub_1805A5A00 @ 0x1805A5A00 (sub_1805A5A00.c)
 *     sub_1805A5AD4 @ 0x1805A5AD4 (sub_1805A5AD4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800D0460(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // r13
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, void *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // r15
  __int64 v18; // rdx
  int v19; // eax
  char v20; // bl
  void *v21; // rcx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64 *); // rdi
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  __int64 v29; // r9
  __int64 v30; // rcx
  char v32; // [rsp+30h] [rbp-49h] BYREF
  char v33; // [rsp+31h] [rbp-48h]
  void **v34; // [rsp+38h] [rbp-41h]
  void *v35; // [rsp+40h] [rbp-39h] BYREF
  char v36; // [rsp+48h] [rbp-31h]
  __int64 v37; // [rsp+50h] [rbp-29h] BYREF
  int v38; // [rsp+58h] [rbp-21h]
  __int64 v39; // [rsp+60h] [rbp-19h] BYREF
  __int64 v40; // [rsp+68h] [rbp-11h] BYREF
  __int64 v41; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v42; // [rsp+78h] [rbp-1h] BYREF
  __int64 v43; // [rsp+80h] [rbp+7h] BYREF
  int v44; // [rsp+88h] [rbp+Fh] BYREF
  POINT v45; // [rsp+90h] [rbp+17h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !*(_QWORD *)a1 || !*(_QWORD *)(a1 + 8) )
  {
    v4 = -2147019873;
    v5 = 620LL;
    goto LABEL_69;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &v44);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 623LL;
LABEL_69:
    sub_1800D1940(retaddr, v5, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v4);
    return v4;
  }
  *(_BYTE *)(a1 + 244) = 0;
  v6 = v44;
  sub_18005AADC(&v43, v44);
  v7 = v43;
  if ( !v43 )
  {
    v4 = -2147024882;
    v8 = 2147942414LL;
    v9 = 628LL;
LABEL_19:
    sub_1800D1940(retaddr, v9, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v8);
    goto LABEL_67;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(
          *(_QWORD *)(a1 + 16),
          v43,
          v6);
  v4 = v10;
  if ( v10 < 0 )
  {
    v9 = 629LL;
LABEL_18:
    v8 = (unsigned int)v10;
    goto LABEL_19;
  }
  if ( (unsigned __int8)sub_180132260(&unk_180703B88) )
  {
    v10 = sub_180152AC8();
    v4 = v10;
    if ( v10 < 0 )
    {
      v9 = 633LL;
      goto LABEL_18;
    }
  }
  else if ( (unsigned __int8)sub_1801463C8(&unk_180703D68) )
  {
    if ( (unsigned __int8)sub_1801352F4(&unk_180703B78) )
    {
      if ( (unsigned __int8)sub_180152A3C() )
      {
        if ( !(unsigned __int8)sub_1801529B8(v11, 0LL) )
        {
          v10 = sub_180152BC0(v12, 0LL);
          v4 = v10;
          if ( v10 < 0 )
          {
            v9 = 643LL;
            goto LABEL_18;
          }
        }
      }
    }
  }
  if ( (unsigned __int8)sub_1801352F4(&unk_180703B78)
    && (unsigned __int8)sub_180152A3C()
    && !(unsigned __int8)sub_180152958() )
  {
    sub_180153174(a1, v7, v6);
  }
  if ( a2 )
    sub_1805A5A00(a2, v7, v6);
  if ( *(_DWORD *)(a1 + 224) )
  {
    sub_1800C5E08(dword_1807072D0, 1u);
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  v33 = v13;
  v41 = 0LL;
  v14 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232);
  v15 = **v14;
  sub_18001757C(&v41);
  v16 = v15(v14, &unk_180621100, &v41);
  v4 = v16;
  if ( v16 < 0 )
  {
    sub_1800D1940(retaddr, 664LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v16);
    goto LABEL_66;
  }
  v17 = v7 + 32 * v6;
  while ( 1 )
  {
    if ( v7 == v17 )
      goto LABEL_65;
    v32 = 0;
    sub_1800C5678((__int64 *)a1, &v45, v7, *(_DWORD *)(v7 + 8), &v32);
    if ( !v32 )
      break;
    v40 = 0LL;
    v34 = (void **)&v40;
    v35 = 0LL;
    v36 = 1;
    LOBYTE(v18) = v13;
    v19 = sub_1800D2334(a1, v18, v7, &v35);
    if ( v19 >= 0 )
    {
      v20 = 1;
    }
    else
    {
      sub_180121B74(retaddr, 686LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v19);
      v20 = 0;
    }
    if ( v36 )
    {
      v21 = *v34;
      *v34 = v35;
      if ( v21 )
        CoTaskMemFree(v21);
    }
    if ( v20 )
    {
      v39 = 0LL;
      v22 = v41;
      v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v41 + 104LL);
      sub_180018090(&v39);
      v4 = v23(v22, v40, &v39);
      if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147467259 )
      {
        v29 = v4;
        v26 = 692LL;
LABEL_59:
        sub_1800D1940(retaddr, v26, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v29);
        sub_1801EB1EC(&v39);
        sub_180200258(&v40);
        goto LABEL_66;
      }
      v24 = v39;
      if ( !v39 )
      {
        v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v41 + 56LL))(
                v41,
                v40,
                0LL,
                &v42);
        v4 = v25;
        if ( v25 < 0 )
        {
          if ( v25 != -2147467259 )
          {
            v26 = 701LL;
LABEL_58:
            v29 = (unsigned int)v25;
            goto LABEL_59;
          }
          goto LABEL_52;
        }
        v25 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 232) + 48LL))(
                *(_QWORD *)(a1 + 232),
                a1 + 240);
        v4 = v25;
        if ( v25 < 0 )
        {
          v26 = 708LL;
          goto LABEL_58;
        }
        v27 = *(_QWORD *)(a1 + 232);
        v28 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v27 + 56LL);
        sub_180018090(&v39);
        v25 = v28(v27, *(unsigned int *)(a1 + 240), v42, &unk_180621110, &v39);
        v4 = v25;
        if ( v25 < 0 )
        {
          v26 = 710LL;
          goto LABEL_58;
        }
        v24 = v39;
        v13 = v33;
      }
      v37 = v24;
      v38 = -1;
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, POINT *))(**(_QWORD **)(a1 + 200) + 208LL))(
              *(_QWORD *)(a1 + 200),
              &v37,
              &v45);
      v4 = v25;
      if ( v25 < 0 )
      {
        v26 = 717LL;
        goto LABEL_58;
      }
      *(_BYTE *)(a1 + 244) = 1;
LABEL_52:
      sub_1801EB1EC(&v39);
    }
    sub_180200258(&v40);
    v7 += 32LL;
  }
  if ( a2 )
  {
    v30 = a2;
    goto LABEL_64;
  }
  if ( **(_DWORD **)(a1 + 304) == 1 )
  {
    v30 = a1 + 256;
LABEL_64:
    sub_1805A5AD4(v30, v7);
  }
LABEL_65:
  v4 = 0;
LABEL_66:
  sub_180122410(&v41);
LABEL_67:
  sub_18044D0F0(&v43);
  return v4;
}
