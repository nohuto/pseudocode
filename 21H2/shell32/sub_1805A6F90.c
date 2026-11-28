/*
 * XREFs of sub_1805A6F90 @ 0x1805A6F90
 * Callers:
 *     sub_18005EC70 @ 0x18005EC70 (sub_18005EC70.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 * Callees:
 *     sub_1800531CC @ 0x1800531CC (sub_1800531CC.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1805A6F90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // esi
  char v11; // r15
  unsigned __int64 i; // rcx
  int v13; // r10d
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  void **v19; // rax
  void **v20; // rdi
  int v21; // r9d
  int v22; // edx
  int v23; // eax
  char *v24; // rbx
  int v25; // eax
  void *v26; // rcx
  char v28[8]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h] BYREF
  char v30; // [rsp+48h] [rbp-18h]
  void *v31; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  v6 = sub_1800531CC(pv, *(_QWORD *)(a1 + 48));
  v7 = *v6;
  *v6 = 0LL;
  v8 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v8 )
    sub_180069DF0(v8);
  v9 = pv[0];
  pv[0] = 0LL;
  if ( v9 )
    sub_180069DF0(v9);
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v10 = -2147024882;
    sub_1800D1940((int)retaddr, 605, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
    return v10;
  }
  pv[1] = (LPVOID)a1;
  v11 = 1;
  v30 = 1;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 48); ++i )
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * i) = -1;
  v13 = *(_DWORD *)(a3 + 16);
  v14 = 0LL;
  if ( *(_QWORD *)(a3 + 48) )
  {
    v15 = 0LL;
    do
    {
      v16 = *(_QWORD *)(a3 + 40);
      if ( v13 == 6 )
      {
        v17 = *(_QWORD *)(v16 + v15);
        v18 = *(_QWORD *)(v16 + v15 + 8);
      }
      else
      {
        v17 = *(_QWORD *)(v16 + v15 + 8);
        v18 = *(_QWORD *)(v16 + v15);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v17) = v18;
      ++v14;
      v15 += 24LL;
    }
    while ( v14 < *(_QWORD *)(a3 + 48) );
  }
  v19 = sub_1800AFCB0(a2, pv);
  v20 = v19;
  if ( (void **)(a1 + 24) != v19 )
  {
    sub_1800AF488((void **)(a1 + 24), *v19);
    *v20 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( *(_QWORD *)(a1 + 24) )
  {
    v28[0] = 0;
    *(_QWORD *)(a1 + 96) = a2;
    v23 = sub_1800AFAD8(a1, v28, 0LL, 0LL, 0LL, 0LL);
    v10 = v23;
    if ( v23 < 0 )
    {
      v22 = 633;
LABEL_26:
      v21 = v23;
      goto LABEL_27;
    }
    v11 = 0;
    v30 = 0;
    if ( *(_DWORD *)(a3 + 16) == 6 )
    {
      *(_BYTE *)(a1 + 92) = 0;
      pv[0] = 0LL;
      v23 = sub_1800AFA3C((_QWORD *)a1, pv);
      v10 = v23;
      if ( v23 < 0 )
      {
        v22 = 643;
        goto LABEL_26;
      }
      sub_18005AADC(&v31, (unsigned __int64)pv[0]);
      v24 = (char *)v31;
      v25 = sub_1800B02C8(a1, (__int64)v31, (unsigned __int64)pv[0]);
      v10 = v25;
      if ( v25 < 0 )
      {
        sub_1800D1940((int)retaddr, 645, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v25);
        if ( v24 )
        {
          `eh vector destructor iterator'(v24, 32LL, *((_QWORD *)v24 - 1), (void (*)(void *))sub_18004F9D0);
          sub_180114464(v24 - 8);
        }
        goto LABEL_35;
      }
      if ( v24 )
      {
        `eh vector destructor iterator'(v24, 32LL, *((_QWORD *)v24 - 1), (void (*)(void *))sub_18004F9D0);
        sub_180114464(v24 - 8);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 92) = v28[0] == 0;
    }
    v10 = 0;
    goto LABEL_35;
  }
  v10 = -2147024882;
  v21 = -2147024882;
  v22 = 629;
LABEL_27:
  sub_1800D1940((int)retaddr, v22, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v21);
LABEL_35:
  if ( v11 )
  {
    v26 = *(void **)(a1 + 72);
    *(_QWORD *)(a1 + 72) = 0LL;
    if ( v26 )
      sub_180069DF0(v26);
  }
  return v10;
}
