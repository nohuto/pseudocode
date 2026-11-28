/*
 * XREFs of sub_18000C498 @ 0x18000C498
 * Callers:
 *     sub_18000C3F0 @ 0x18000C3F0 (sub_18000C3F0.c)
 * Callees:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_18000C6DC @ 0x18000C6DC (sub_18000C6DC.c)
 *     sub_18000C7F8 @ 0x18000C7F8 (sub_18000C7F8.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180075398 @ 0x180075398 (sub_180075398.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18000C498(char a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-29h]
  HGDIOBJ ho; // [rsp+38h] [rbp-21h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *v22; // [rsp+48h] [rbp-11h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h]
  __int64 v24; // [rsp+58h] [rbp-1h]
  _BYTE v25[40]; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a1 )
    goto LABEL_7;
  sub_180055200(&v22);
  v23 = -1LL;
  v24 = -1LL;
  v22 = 0LL;
  v7 = sub_180093F10(v25, 20LL, L"%d", a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    v15 = 1504LL;
LABEL_18:
    sub_1800D1940(
      retaddr,
      v15,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (unsigned int)v7);
    goto LABEL_5;
  }
  v7 = sub_18000C7F8(a2, v8, v25, &v22);
  v9 = v7;
  if ( v7 < 0 )
  {
    v15 = 1505LL;
    goto LABEL_18;
  }
  v9 = 0;
LABEL_5:
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 1516LL;
LABEL_21:
    sub_1800D1940(retaddr, v17, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp", v16);
    goto LABEL_15;
  }
  a2 = v22;
LABEL_7:
  v10 = sub_18000C6DC(a2, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v16 = (unsigned int)v10;
    v17 = 1520LL;
    goto LABEL_21;
  }
  v21 = 0LL;
  sub_18001757C(&v21);
  v11 = sub_18000C634(a2);
  v9 = v11;
  if ( v11 >= 0 )
  {
    ho = 0LL;
    LODWORD(v19) = a3;
    HIDWORD(v19) = a3;
    v12 = *v21;
    ho = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, HGDIOBJ *))(v12 + 24))(v21, v19, 8LL, &ho);
    v9 = v13;
    if ( v13 < 0 )
    {
      v18 = 1530LL;
    }
    else
    {
      v13 = sub_180075398(a3, ho, a4);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v9 = 0;
        goto LABEL_12;
      }
      v18 = 1531LL;
    }
    sub_1800D1940(
      retaddr,
      v18,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (unsigned int)v13);
LABEL_12:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_14;
  }
  sub_1800D1940(
    retaddr,
    1523LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
    (unsigned int)v11);
LABEL_14:
  sub_18001757C(&v21);
LABEL_15:
  sub_180055200(&v22);
  return (unsigned int)v9;
}
