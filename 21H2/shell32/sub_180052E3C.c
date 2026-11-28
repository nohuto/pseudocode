/*
 * XREFs of sub_180052E3C @ 0x180052E3C
 * Callers:
 *     sub_1800527E0 @ 0x1800527E0 (sub_1800527E0.c)
 * Callees:
 *     sub_180052FA4 @ 0x180052FA4 (sub_180052FA4.c)
 *     sub_180052FF4 @ 0x180052FF4 (sub_180052FF4.c)
 *     sub_180053114 @ 0x180053114 (sub_180053114.c)
 *     sub_1800531CC @ 0x1800531CC (sub_1800531CC.c)
 *     sub_18005323C @ 0x18005323C (sub_18005323C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180052E3C(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdx
  char *v7; // rcx
  char *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // esi
  __int64 v17; // rdx
  char *v18; // rbx
  char *v19; // rbx
  LPVOID lpMem; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  char v23; // [rsp+38h] [rbp-18h]
  unsigned __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v4 = sub_180053114(&v24);
  if ( v4 < 0 )
  {
    v17 = 153LL;
LABEL_21:
    sub_1800D1940(retaddr, v17, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v24 > 0x1000 )
    return 2147942487LL;
  v5 = (__int64 *)sub_18005323C(&lpMem);
  v6 = *v5;
  *v5 = 0LL;
  v7 = (char *)a1[4];
  a1[4] = v6;
  if ( v7 )
  {
    v18 = v7 - 8;
    `eh vector destructor iterator'(v7, 8uLL, *((_QWORD *)v7 - 1), sub_1800AEBD0);
    sub_180114464(v18, 8LL * *(_QWORD *)v18 + 8);
  }
  v8 = (char *)lpMem;
  lpMem = 0LL;
  if ( v8 )
  {
    v19 = v8 - 8;
    `eh vector destructor iterator'(v8, 8uLL, *((_QWORD *)v8 - 1), sub_1800AEBD0);
    sub_180114464(v19, 8LL * *(_QWORD *)v19 + 8);
  }
  if ( !a1[4] )
  {
    v4 = -2147024882;
    v17 = 156LL;
    goto LABEL_21;
  }
  v9 = (__int64 *)sub_1800531CC(&lpMem);
  v10 = *v9;
  *v9 = 0LL;
  v11 = (void *)a1[5];
  a1[5] = v10;
  if ( v11 )
    sub_180069DF0(v11);
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    sub_180069DF0(v12);
  if ( !a1[5] )
  {
    v4 = -2147024882;
    v17 = 158LL;
    goto LABEL_21;
  }
  v13 = v24;
  a1[3] = v24;
  v14 = 0LL;
  if ( !v13 )
    return 0LL;
  while ( 1 )
  {
    v21 = a1[4] + 8 * v14;
    v22 = 0LL;
    v23 = 1;
    v15 = sub_180052FF4(a2, &v22);
    if ( v23 )
      sub_1800AF488(v21, v22);
    if ( v15 < 0 )
      break;
    *(_DWORD *)(a1[5] + 4 * v14) = sub_180052FA4(*(_QWORD *)(a1[4] + 8 * v14));
    if ( ++v14 >= v24 )
      return 0LL;
  }
  sub_1800D1940(retaddr, 162LL, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v15);
  return (unsigned int)v15;
}
