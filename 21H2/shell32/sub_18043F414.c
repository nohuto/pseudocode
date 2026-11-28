/*
 * XREFs of sub_18043F414 @ 0x18043F414
 * Callers:
 *     sub_18043D9E0 @ 0x18043D9E0 (sub_18043D9E0.c)
 *     sub_18043E010 @ 0x18043E010 (sub_18043E010.c)
 *     sub_18043E040 @ 0x18043E040 (sub_18043E040.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180030E40 @ 0x180030E40 (sub_180030E40.c)
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 *     sub_180035A68 @ 0x180035A68 (sub_180035A68.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_18005E6AC @ 0x18005E6AC (sub_18005E6AC.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_1800816B4 @ 0x1800816B4 (sub_1800816B4.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800AB800 @ 0x1800AB800 (sub_1800AB800.c)
 *     sub_180111B40 @ 0x180111B40 (sub_180111B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_180207C4C @ 0x180207C4C (sub_180207C4C.c)
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_18023DC28 @ 0x18023DC28 (sub_18023DC28.c)
 *     sub_1803AE590 @ 0x1803AE590 (sub_1803AE590.c)
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 *     sub_18043BDE0 @ 0x18043BDE0 (sub_18043BDE0.c)
 *     sub_18043D16C @ 0x18043D16C (sub_18043D16C.c)
 *     sub_18043D908 @ 0x18043D908 (sub_18043D908.c)
 *     sub_18043D970 @ 0x18043D970 (sub_18043D970.c)
 *     sub_18043E9CC @ 0x18043E9CC (sub_18043E9CC.c)
 *     sub_18043EB10 @ 0x18043EB10 (sub_18043EB10.c)
 *     sub_18043F868 @ 0x18043F868 (sub_18043F868.c)
 *     sub_180531E64 @ 0x180531E64 (sub_180531E64.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18043F414(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  void *v4; // rbx
  __int64 v5; // rdi
  bool v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  HRESULT v11; // ebx
  __int64 v12; // rcx
  HRESULT v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LPITEMIDLIST v17; // rcx
  char v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  LONG v20; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwAttrb[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+70h] [rbp-90h]
  void *v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v31[40]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+228h] [rbp+128h]

  sub_1803AE590(&v30, *(IUnknown **)(a1 + 448));
  v4 = 0LL;
  v25 = 0LL;
  v5 = v30;
  if ( v30 )
  {
    sub_180111B40(&v25, 0LL);
    sub_1800AB800(v5 + 48, &v25);
    v4 = v25;
  }
  sub_1802064B8((__int64)v31, (__int64)"ProperTreeHostNavigate");
  v31[0] = (volatile signed __int32 *)off_1805E9D80;
  sub_18043EB10((__int64)v31, (__int64)v4);
  if ( v4 )
    CoTaskMemFree(v4);
  v22[0] = (__int64)a2;
  sub_18001C714(v22);
  v6 = 0;
  v29 = 0LL;
  if ( (int)sub_180081C9C(&v29, a2, 8u) >= 0 )
  {
    v8 = sub_1800816B4(v7, a2);
    if ( v8 < 0 )
      sub_180121B74((int)retaddr, 1304, (int)"shell\\shell32\\propertreehost.cpp", v8);
    v23 = xmmword_180626A00;
    v24 = 1717;
    if ( (int)sub_18043BCB0(&v29, &v23, &v20) >= 0 )
      v6 = v20 == 6;
  }
  sub_1802089B8((__int64 *)dwAttrb, v5, *(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 448));
  if ( (int)(*a2)[6](a2, (const IID *)536936448, &v26) < 0 || (v26 & 0x20010000) == 0 || v6 || sub_18043D16C(a2) )
  {
    if ( sub_18043D16C(a2) )
    {
      if ( sub_18005E6AC((__int64)a2) )
        sub_18043D908(v12);
      else
        sub_18043D970(v12);
    }
    v13 = sub_18043E9CC(*(LPCWSTR *)(a1 + 400), dwAttrb[0], (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2);
    v11 = -2147024788;
    if ( !v6 )
      v11 = v13;
    v20 = v11;
  }
  else
  {
    v25 = 0LL;
    sub_180018090((__int64 *)&v25);
    v11 = sub_180531E64(a2, v9, v10, &v25);
    v20 = v11;
    if ( v11 >= 0 )
    {
      ppvOut = 0LL;
      sub_18001757C((__int64 *)&ppvOut);
      v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &SID_STopLevelBrowser, &stru_18061FC98, &ppvOut);
      v20 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v25, 524289LL);
        v20 = v11;
        if ( v11 >= 0 )
          sub_18043F868(a1, v25);
      }
      sub_18001757C((__int64 *)&ppvOut);
    }
    sub_180018090((__int64 *)&v25);
  }
  if ( v11 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 448) )
    {
      sub_180035A68((DirectUI::Element *)a1, 2u);
      if ( (unsigned __int8)sub_18007DF00(v14) )
      {
        sub_18007DF24(v15, (void (*)(void))sub_180110F60);
        sub_180207C4C(v16, 49, *(IUnknown **)dwAttrb, (__int64)a2);
      }
    }
  }
  sub_18001757C((__int64 *)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
  {
    LODWORD(ppvOut) = sub_1800311B0() != 0;
    dwAttrb[0] = sub_180030E40() != 0;
    LODWORD(v26) = sub_180031210() != 0;
    v19[0] = (unsigned int)sub_18023DC28(&ppidl->mkid.cb) != 0;
    LODWORD(v25) = 0;
    sub_18043BDE0(&v25, &ppvOut, dwAttrb, &v26, v19, &v20, (__int64 *)&ppidl);
  }
  sub_180215864((__int64)v31, v11);
  v17 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v17);
  sub_18001757C(&v29);
  sub_180018090(v22);
  v31[0] = (volatile signed __int32 *)off_1805E9D80;
  sub_1800894FC(v31);
  sub_1802068B0((__int64)v31);
  if ( v5 )
    sub_180056380(v5);
  return (unsigned int)v11;
}
