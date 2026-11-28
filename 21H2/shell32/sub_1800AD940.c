/*
 * XREFs of sub_1800AD940 @ 0x1800AD940
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_180084B48 @ 0x180084B48 (sub_180084B48.c)
 *     sub_1805A8608 @ 0x1805A8608 (sub_1805A8608.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_1800531CC @ 0x1800531CC (sub_1800531CC.c)
 *     sub_18005323C @ 0x18005323C (sub_18005323C.c)
 *     sub_180058584 @ 0x180058584 (sub_180058584.c)
 *     sub_180064C5C @ 0x180064C5C (sub_180064C5C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800ADF68 @ 0x1800ADF68 (sub_1800ADF68.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800B22DC @ 0x1800B22DC (sub_1800B22DC.c)
 *     sub_1800B5EDC @ 0x1800B5EDC (sub_1800B5EDC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800AD940(_QWORD *a1, void *a2)
{
  LPVOID v2; // r13
  unsigned __int64 v4; // r12
  char *v5; // rdi
  char *v6; // rbx
  void *v7; // rsi
  _QWORD *v8; // r13
  char *v9; // r14
  int v10; // eax
  unsigned int v11; // r14d
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  __int64 *v14; // rax
  __int64 v15; // rdx
  char *v16; // rdx
  void *v17; // rax
  char *v18; // rcx
  void *v19; // rax
  void *v20; // rcx
  void *v21; // rax
  void *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  char *v26; // r14
  LPVOID v27; // [rsp+20h] [rbp-49h] BYREF
  char *v28; // [rsp+28h] [rbp-41h]
  __int64 v29; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  char *v31; // [rsp+40h] [rbp-29h] BYREF
  __int64 v32; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v33[2]; // [rsp+50h] [rbp-19h] BYREF
  LPVOID lpMem[2]; // [rsp+60h] [rbp-9h]
  LPVOID v35; // [rsp+70h] [rbp+7h]
  char *v36; // [rsp+78h] [rbp+Fh] BYREF
  void *v37; // [rsp+80h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = a2;
  v27 = a2;
  v4 = 0LL;
  v32 = 0LL;
  v33[0] = 0LL;
  *(_OWORD *)lpMem = 0LL;
  v35 = 0LL;
  sub_18005323C(&v31, a1[6]);
  v5 = v31;
  if ( !v31 )
  {
    v11 = -2147024882;
    sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
    goto LABEL_33;
  }
  sub_180064C5C(&v36, a1[6]);
  v6 = v36;
  if ( !v36 )
  {
    v11 = -2147024882;
    sub_1800D1940(retaddr, 74LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
    goto LABEL_31;
  }
  sub_1800531CC(&v37, a1[6]);
  v7 = v37;
  if ( !v37 )
  {
    v24 = 76LL;
    goto LABEL_37;
  }
  if ( !a1[6] )
  {
LABEL_16:
    v14 = (__int64 *)sub_1800AFCB0(a1, &v27);
    v15 = *v14;
    *v14 = 0LL;
    sub_1800AF488(&v32, v15);
    if ( v27 )
      CoTaskMemFree(v27);
    if ( v32 )
    {
      v16 = (char *)&pszStart;
      if ( a1[3] )
        v16 = (char *)a1[3];
      sub_180098770(&v27, v16, 0xFFFFFFFFFFFFFFFFuLL);
      sub_1800AF488(v33, v27);
      if ( v33[0] )
      {
        v33[1] = a1[6];
        v17 = v5;
        v5 = 0LL;
        v31 = 0LL;
        v18 = (char *)lpMem[0];
        lpMem[0] = v17;
        if ( v18 )
        {
          v26 = v18 - 8;
          `eh vector destructor iterator'(v18, 8uLL, *((_QWORD *)v18 - 1), sub_1800AEBD0);
          sub_180114464(v26, 8LL * *(_QWORD *)v26 + 8);
        }
        v19 = v6;
        v6 = 0LL;
        v20 = lpMem[1];
        lpMem[1] = v19;
        if ( v20 )
          sub_180069DF0(v20);
        v21 = v7;
        v7 = 0LL;
        v22 = v35;
        v35 = v21;
        if ( v22 )
          sub_180069DF0(v22);
        sub_1800B22DC(v2, &v32);
        v11 = 0;
        goto LABEL_29;
      }
      v24 = 96LL;
    }
    else
    {
      v24 = 94LL;
    }
LABEL_37:
    v11 = -2147024882;
    v25 = 2147942414LL;
    goto LABEL_38;
  }
  v8 = v5;
  v9 = v6;
  v28 = v6;
  while ( (int)sub_180050A3C(a1 + 5, v4, &v29) < 0 )
  {
LABEL_14:
    ++v4;
    v9 += 16;
    v28 = v9;
    ++v8;
    if ( v4 >= a1[6] )
    {
      v2 = v27;
      goto LABEL_16;
    }
  }
  v10 = sub_1800B5EDC(v29, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = sub_180058584(v29 + 24, &pv);
    v13 = v12;
    if ( v8 != v12 )
    {
      sub_1800AF488(v8, *v12);
      *v13 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    v9 = v28;
    if ( (unsigned __int8)sub_1800B052C(a1) )
      *((_DWORD *)v7 + v4) = *(_DWORD *)(a1[9] + 4 * v4);
    goto LABEL_14;
  }
  v25 = (unsigned int)v10;
  v24 = 83LL;
LABEL_38:
  sub_1800D1940(retaddr, v24, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v25);
LABEL_29:
  if ( v7 )
    sub_180069DF0(v7);
LABEL_31:
  if ( v6 )
    sub_180069DF0(v6);
LABEL_33:
  if ( v5 )
  {
    `eh vector destructor iterator'(v5, 8uLL, *((_QWORD *)v5 - 1), sub_1800AEBD0);
    sub_180114464(v5 - 8, 8LL * *((_QWORD *)v5 - 1) + 8);
  }
  sub_1800ADF68(&v32);
  return v11;
}
