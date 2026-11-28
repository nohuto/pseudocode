/*
 * XREFs of sub_18005ECE8 @ 0x18005ECE8
 * Callers:
 *     sub_18005EC70 @ 0x18005EC70 (sub_18005EC70.c)
 * Callees:
 *     sub_18000D868 @ 0x18000D868 (sub_18000D868.c)
 *     sub_18000D884 @ 0x18000D884 (sub_18000D884.c)
 *     sub_18000D8F4 @ 0x18000D8F4 (sub_18000D8F4.c)
 *     sub_1800506F4 @ 0x1800506F4 (sub_1800506F4.c)
 *     sub_180052E04 @ 0x180052E04 (sub_180052E04.c)
 *     sub_18005C9D4 @ 0x18005C9D4 (sub_18005C9D4.c)
 *     sub_180065DE4 @ 0x180065DE4 (sub_180065DE4.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AD838 @ 0x1800AD838 (sub_1800AD838.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B3404 @ 0x1800B3404 (sub_1800B3404.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_1805A6470 @ 0x1805A6470 (sub_1805A6470.c)
 *     sub_1805A6D2C @ 0x1805A6D2C (sub_1805A6D2C.c)
 *     sub_1805A6E64 @ 0x1805A6E64 (sub_1805A6E64.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 *     sub_1805A726C @ 0x1805A726C (sub_1805A726C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18005ECE8(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v5; // rbx
  __int64 i; // rax
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // esi
  LPVOID v14; // rdi
  void *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r15
  int v20; // eax
  __int64 v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // rdx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // r12
  unsigned __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // rdi
  unsigned __int64 v30; // rdi
  _DWORD *v31; // r15
  int v32; // eax
  _DWORD *v33; // rax
  unsigned __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rdx
  char v39; // [rsp+20h] [rbp-50h]
  _BYTE v40[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v41; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v42; // [rsp+40h] [rbp-30h] BYREF
  __int64 v43; // [rsp+48h] [rbp-28h] BYREF
  void *v44; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_DWORD *)a1 + 4) != 7 )
    return 0LL;
  v40[0] = 0;
  v42 = 0LL;
  v2 = sub_1800AFAD8(a1[1], 0, (unsigned int)v40, (unsigned int)&v42, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940(retaddr, 85LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", (unsigned int)v2);
    return v3;
  }
  if ( !v40[0] )
    return 0LL;
  v5 = 0LL;
  for ( i = *a1; v5 < *(_QWORD *)(*a1 + 72LL); i = *a1 )
  {
    v7 = sub_1800B0978(i, v5, &v41);
    v9 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940(retaddr, 94LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", (unsigned int)v7);
      return v9;
    }
    v10 = a1[1];
    v11 = v41;
    if ( v41 != v10 )
    {
      v40[0] = 0;
      LOBYTE(v8) = *((_BYTE *)a1 + 57);
      v12 = sub_1805A726C(v10, v41, v8, v40);
      v13 = v12;
      if ( v12 < 0 )
      {
        sub_1800D1940(
          retaddr,
          98LL,
          "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (unsigned int)v12);
        return v13;
      }
      if ( v40[0] )
        sub_180052E04(v11 + 40);
    }
    ++v5;
  }
  v14 = v42;
  sub_1800506F4(&lpMem, (unsigned __int64)v42);
  v15 = lpMem;
  if ( !lpMem )
  {
    v13 = -2147024882;
    v16 = 2147942414LL;
    v17 = 107LL;
LABEL_25:
    sub_1800D1940(retaddr, v17, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v16);
    goto LABEL_66;
  }
  v18 = sub_1805A6D2C(a1[1], lpMem, v14);
  v13 = v18;
  if ( v18 < 0 )
  {
    v17 = 108LL;
LABEL_24:
    v16 = (unsigned int)v18;
    goto LABEL_25;
  }
  v18 = sub_1805A6470(*a1, &v41);
  v13 = v18;
  if ( v18 < 0 )
  {
    v17 = 112LL;
    goto LABEL_24;
  }
  v19 = v41;
  v18 = sub_1805A6E64(v41, v15, v14);
  v13 = v18;
  if ( v18 < 0 )
  {
    v17 = 113LL;
    goto LABEL_24;
  }
  sub_1800AFCB0(v19, &pv);
  v42 = 0LL;
  v40[0] = 0;
  v20 = sub_1800AD838(*a1, pv, v19, &v42, v40);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 121LL;
LABEL_54:
    sub_1800D1940(retaddr, v21, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", (unsigned int)v20);
    goto LABEL_64;
  }
  if ( v40[0] )
  {
    v20 = sub_1800B0978(*a1, v42, &v41);
    v13 = v20;
    if ( v20 < 0 )
    {
      v21 = 125LL;
      goto LABEL_54;
    }
    sub_180052E04(v41 + 40);
  }
  a1[4] = v19;
  v22 = sub_18000D884(&v42, (unsigned __int64)v14);
  v23 = *v22;
  *v22 = 0LL;
  v24 = (void *)a1[5];
  a1[5] = v23;
  if ( v24 )
    sub_180069DF0(v24);
  v25 = v42;
  v42 = 0LL;
  if ( v25 )
    sub_180069DF0(v25);
  a1[6] = v14;
  v26 = 0LL;
  v27 = 0LL;
  v28 = a1[1];
  if ( !*(_QWORD *)(v28 + 48) )
  {
LABEL_52:
    v20 = sub_1805A6F90(v28, a1[4], a1);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v13 = 0;
      goto LABEL_64;
    }
    v21 = 182LL;
    goto LABEL_54;
  }
  v29 = 0LL;
  v41 = 0LL;
  while ( 1 )
  {
    v20 = sub_1800B0548(v28, v27, &v42);
    v13 = v20;
    if ( v20 < 0 )
    {
      v21 = 148LL;
      goto LABEL_54;
    }
    if ( !sub_18000D868((__int64)v42) )
      break;
LABEL_51:
    ++v27;
    v28 = a1[1];
    if ( v27 >= *(_QWORD *)(v28 + 48) )
      goto LABEL_52;
  }
  *(_QWORD *)(v29 + a1[5]) = v26;
  *(_QWORD *)(v29 + a1[5] + 8) = v27;
  *(_DWORD *)(v29 + a1[5] + 16) = 0;
  v20 = sub_1800B0548(a1[4], v26, &v43);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 156LL;
    goto LABEL_54;
  }
  v30 = *((_QWORD *)v42 + 11);
  if ( !v30 )
  {
LABEL_50:
    ++v26;
    v29 = v41 + 24;
    v41 += 24LL;
    goto LABEL_51;
  }
  sub_18005C9D4(&v44, *((_QWORD *)v42 + 11));
  v31 = v44;
  if ( v44 )
  {
    v32 = sub_18000D8F4((__int64)v42, (__int64)v44, v30);
    v13 = v32;
    if ( v32 < 0 )
    {
      v37 = (unsigned int)v32;
      v38 = 164LL;
      goto LABEL_59;
    }
    v33 = v31 + 6;
    v34 = v30;
    do
    {
      *v33 = v26;
      v33 += 14;
      --v34;
    }
    while ( v34 );
    v35 = sub_1800B3404(v43, (_DWORD)v31, v30, v26, v39);
    v13 = v35;
    if ( v35 < 0 )
    {
      v37 = (unsigned int)v35;
      v38 = 172LL;
      goto LABEL_59;
    }
    v36 = sub_180065DE4(v42, v31, 0LL, v27);
    v13 = v36;
    if ( v36 < 0 )
    {
      v37 = (unsigned int)v36;
      v38 = 174LL;
      goto LABEL_59;
    }
    v44 = 0LL;
    if ( v31 )
    {
      `eh vector destructor iterator'(v31, 0x38uLL, *((_QWORD *)v31 - 1), sub_1800B3730);
      sub_180114464(v31 - 2, 56LL * *((_QWORD *)v31 - 1) + 8);
    }
    goto LABEL_50;
  }
  v13 = -2147024882;
  v37 = 2147942414LL;
  v38 = 162LL;
LABEL_59:
  sub_1800D1940(retaddr, v38, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v37);
  if ( v31 )
  {
    `eh vector destructor iterator'(v31, 0x38uLL, *((_QWORD *)v31 - 1), sub_1800B3730);
    sub_180114464(v31 - 2, 56LL * *((_QWORD *)v31 - 1) + 8);
  }
LABEL_64:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_66:
  if ( v15 )
    sub_180069DF0(v15);
  return v13;
}
