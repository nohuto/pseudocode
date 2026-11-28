/*
 * XREFs of sub_18009A630 @ 0x18009A630
 * Callers:
 *     sub_18004FC60 @ 0x18004FC60 (sub_18004FC60.c)
 *     sub_18004FE10 @ 0x18004FE10 (sub_18004FE10.c)
 *     sub_18004FF10 @ 0x18004FF10 (sub_18004FF10.c)
 *     sub_180050090 @ 0x180050090 (sub_180050090.c)
 *     sub_1800501B0 @ 0x1800501B0 (sub_1800501B0.c)
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 * Callees:
 *     sub_1800506F4 @ 0x1800506F4 (sub_1800506F4.c)
 *     sub_1800527AC @ 0x1800527AC (sub_1800527AC.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_18009A788 @ 0x18009A788 (sub_18009A788.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A7598 @ 0x1805A7598 (sub_1805A7598.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18009A630(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  char v5; // bl
  __int64 *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  char *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // ecx
  int v24; // eax
  char v25; // [rsp+30h] [rbp-21h] BYREF
  char v26[7]; // [rsp+31h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v30[2]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v31; // [rsp+68h] [rbp+17h]
  DWORD CurrentThreadId; // [rsp+70h] [rbp+1Fh]
  __int64 v33; // [rsp+78h] [rbp+27h]
  void *retaddr; // [rsp+A8h] [rbp+57h]

  v5 = a2;
  v29[0] = &off_1805B48C0;
  v29[1] = a1;
  v30[0] = 0LL;
  v30[1] = v29;
  v31 = 0LL;
  CurrentThreadId = 0;
  v33 = 0LL;
  if ( qword_180701A88 )
  {
    LOBYTE(a2) = 1;
    v7 = (__int64 *)sub_18009A788(a1, a2);
  }
  else
  {
    v7 = 0LL;
  }
  v30[0] = v7;
  if ( v7 )
  {
    v31 = *v7;
    *v7 = (__int64)v30;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( a5 )
    *a5 = 0;
  v25 = 0;
  sub_180098770(&pv, 0LL, 0x400uLL);
  if ( !pv )
  {
    v10 = -2147024882;
    v12 = 2147942414LL;
    v13 = 248LL;
LABEL_21:
    sub_1800D1940(retaddr, v13, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp", v12);
    goto LABEL_13;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, char *))(a1[2] + 16LL))(a1 + 2, pv, 1024LL, &v25);
  v10 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v13 = 250LL;
    goto LABEL_21;
  }
  if ( v25 )
    goto LABEL_10;
  if ( (unsigned __int8)sub_180085C2C(v9) )
  {
    sub_180085C50(v14, (void (*)(void))sub_1805A65B0);
    sub_1805A7598(v15, pv);
  }
  sub_1800527AC((__int64)(a1 + 10));
  if ( !v5 || !a1[17] )
    goto LABEL_10;
  sub_1800506F4(&lpMem, a1[18]);
  v16 = (char *)lpMem;
  if ( !lpMem )
  {
    v10 = -2147024882;
    v17 = 2147942414LL;
    v18 = 268LL;
    goto LABEL_33;
  }
  v19 = 0LL;
  v20 = a1[18];
  if ( v20 )
  {
    v21 = 0LL;
    do
    {
      v22 = a1[17];
      v23 = *(_DWORD *)(v22 + v21 + 16);
      *(_OWORD *)&v16[v21] = *(_OWORD *)(v22 + v21);
      *(_DWORD *)&v16[v21 + 16] = v23;
      ++v19;
      v21 += 20LL;
      v20 = a1[18];
    }
    while ( v19 < v20 );
  }
  v26[0] = 0;
  v24 = (*(__int64 (__fastcall **)(_QWORD *, char *, unsigned __int64, char *))(*a1 + 16LL))(a1, v16, v20, v26);
  v10 = v24;
  if ( v24 >= 0 )
  {
    sub_180069DF0(v16);
LABEL_10:
    if ( a5 )
      *a5 = v25;
    v10 = 0;
    goto LABEL_13;
  }
  v17 = (unsigned int)v24;
  v18 = 275LL;
LABEL_33:
  sub_1800D1940(retaddr, v18, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp", v17);
  if ( v16 )
    sub_180069DF0(v16);
LABEL_13:
  if ( pv )
    CoTaskMemFree(pv);
  if ( CurrentThreadId )
    sub_18009A814(v30);
  return v10;
}
