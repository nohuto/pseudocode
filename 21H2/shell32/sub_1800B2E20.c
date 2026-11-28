/*
 * XREFs of sub_1800B2E20 @ 0x1800B2E20
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_18005DFCC @ 0x18005DFCC (sub_18005DFCC.c)
 * Callees:
 *     sub_18001DA40 @ 0x18001DA40 (sub_18001DA40.c)
 *     sub_1800461E8 @ 0x1800461E8 (sub_1800461E8.c)
 *     sub_18005EC70 @ 0x18005EC70 (sub_18005EC70.c)
 *     sub_1800607E4 @ 0x1800607E4 (sub_1800607E4.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A8608 @ 0x1805A8608 (sub_1805A8608.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B2E20(__int64 a1, _QWORD *a2, char a3, __int64 a4, char *a5, _BYTE *a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v15; // rdx
  _BYTE v16[8]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v17; // [rsp+28h] [rbp-41h] BYREF
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-31h]
  int v20; // [rsp+40h] [rbp-29h]
  int v21; // [rsp+44h] [rbp-25h]
  __int64 v22; // [rsp+48h] [rbp-21h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-19h]
  __int64 v24; // [rsp+60h] [rbp-9h]
  bool v25; // [rsp+68h] [rbp-1h]
  char v26; // [rsp+69h] [rbp+0h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  void *retaddr; // [rsp+B8h] [rbp+4Fh]

  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v9 = sub_1800AFA3C(a2, &v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800D1940(retaddr, 263LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v9);
    return v10;
  }
  v18 = a1;
  v19 = a2;
  v20 = 100;
  v21 = 0;
  v22 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v24 = 0LL;
  v26 = 1;
  v27 = 0LL;
  v25 = v17 != 0;
  v11 = sub_1800461E8(a1, (__int64)&v18);
  v10 = v11;
  if ( v11 < 0 )
  {
    v15 = 274LL;
    goto LABEL_33;
  }
  if ( !v25 )
  {
    v11 = sub_18005EC70((__int64)&v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 371LL;
      goto LABEL_33;
    }
LABEL_15:
    if ( a3 )
      sub_1805A8608(&v18);
    v10 = 0;
    goto LABEL_18;
  }
  if ( sub_1800B052C((__int64)v19) || *(_BYTE *)(v12 + 92) )
    goto LABEL_15;
  sub_1800607E4(dword_180707820, 0, 0);
  if ( v20 > 2 )
  {
    v16[0] = 0;
    v11 = sub_18001DA40(v18, (__int64)v19, v16);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 292LL;
      goto LABEL_33;
    }
    if ( v16[0] )
    {
      if ( a6 )
        *a6 = 1;
      sub_1800607E4(dword_180707820, 0, 0);
      goto LABEL_15;
    }
    sub_1800607E4(dword_180707820, 0, 0);
    v20 = 5;
  }
  else
  {
    v20 = 7;
  }
  v11 = sub_18005EC70((__int64)&v18);
  v10 = v11;
  if ( v11 >= 0 )
  {
    if ( a5 )
      *a5 = sub_1800B052C((__int64)v19);
    goto LABEL_15;
  }
  v15 = 360LL;
LABEL_33:
  sub_1800D1940(retaddr, v15, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v11);
LABEL_18:
  v13 = lpMem[1];
  lpMem[1] = 0LL;
  if ( v13 )
    sub_180069DF0(v13);
  return v10;
}
