/*
 * XREFs of sub_18004FF10 @ 0x18004FF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 *     sub_1800506F4 @ 0x1800506F4 (sub_1800506F4.c)
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004FF10(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int v8; // r8d
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // ebx
  LPVOID v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  void *v15; // rax
  void *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  LPVOID lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v26[24]; // [rsp+58h] [rbp-11h] BYREF
  int v27; // [rsp+70h] [rbp+7h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a4;
  v25[1] = a1;
  v25[0] = off_1805B48B0;
  LOBYTE(a4) = 1;
  sub_180089334(v26, v25, 0LL, a4);
  if ( !a3 )
    goto LABEL_12;
  v10 = sub_18009A630((_DWORD)a1, 0, v8, v9, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 88LL;
LABEL_20:
    v23 = (unsigned int)v10;
    goto LABEL_21;
  }
  v10 = sub_180050764((int)a1 + 16, a2, a3, (unsigned int)&lpMem, (__int64)(a1 + 15), v4, a1[14]);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 91LL;
    goto LABEL_20;
  }
  v12 = lpMem;
  a1[18] = 0LL;
  a1[14] = (__int64)v12;
  v13 = (__int64 *)sub_1800506F4(&lpMem, a3);
  v14 = *v13;
  *v13 = 0LL;
  v15 = (void *)a1[17];
  a1[17] = v14;
  if ( v15 )
    sub_180069DF0(v15);
  v16 = lpMem;
  lpMem = 0LL;
  if ( v16 )
    sub_180069DF0(v16);
  if ( a1[17] )
  {
    v17 = 0LL;
    v18 = a3;
    do
    {
      v19 = *(_DWORD *)(v17 + a2 + 16);
      v20 = a1[17];
      *(_OWORD *)(v20 + v17) = *(_OWORD *)(v17 + a2);
      *(_DWORD *)(v20 + v17 + 16) = v19;
      v17 += 20LL;
      --v18;
    }
    while ( v18 );
    a1[18] = a3;
    v10 = sub_18005038C(a1);
    v11 = v10;
    if ( v10 >= 0 )
    {
LABEL_12:
      v11 = 0;
      goto LABEL_13;
    }
    v22 = 105LL;
    goto LABEL_20;
  }
  v11 = -2147024882;
  v22 = 98LL;
  v23 = 2147942414LL;
LABEL_21:
  sub_1800D1940(retaddr, v22, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp", v23);
LABEL_13:
  if ( v27 )
    sub_18009A814(v26);
  return v11;
}
