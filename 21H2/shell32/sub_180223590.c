/*
 * XREFs of sub_180223590 @ 0x180223590
 * Callers:
 *     sub_180069770 @ 0x180069770 (sub_180069770.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_1800AB800 @ 0x1800AB800 (sub_1800AB800.c)
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     sub_180111B40 @ 0x180111B40 (sub_180111B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_180207314 @ 0x180207314 (sub_180207314.c)
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 *     sub_1802156C0 @ 0x1802156C0 (sub_1802156C0.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_180217AC8 @ 0x180217AC8 (sub_180217AC8.c)
 *     sub_180219A60 @ 0x180219A60 (sub_180219A60.c)
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180223590(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, _DWORD *, __int64 *); // r15
  void *v3; // rbx
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))((a1 + 200) & -(__int64)(a1 != 0));
  sub_1800E89A4(&v13);
  v3 = 0LL;
  pv = 0LL;
  v4 = v13;
  if ( v13 )
  {
    sub_180111B40(&pv, 0LL);
    sub_1800AB800(v4 + 48, &pv);
    v3 = pv;
  }
  sub_1802064B8((__int64)v14, (__int64)"DefViewSearchNavigate");
  v14[0] = (volatile signed __int32 *)off_1805D6788;
  sub_1802156C0((__int64)v14, (__int64)v3);
  if ( v3 )
    CoTaskMemFree(v3);
  *(_OWORD *)&v12[1] = *(_OWORD *)(a1 + 416);
  LODWORD(v10) = *(_DWORD *)(a1 + 1112);
  v5 = sub_18021A4BC(a1, *(IUnknown **)(a1 + 728), &v12[1], (__int64)&xmmword_180622258, v10, v12);
  if ( v5 >= 0 )
  {
    v5 = sub_180217AC8(a1, (const ITEMIDLIST *)v12[0], (const ITEMIDLIST *)&pv);
    if ( v5 >= 0 )
    {
      v5 = sub_180219A60(a1, (ITEMIDLIST *)pv, 524544);
      *(_DWORD *)(a1 + 872) = 1;
      if ( v5 >= 0 )
      {
        sub_1802089B8((__int64 *)&v12[1], v4, v2);
        if ( (unsigned __int8)sub_18007DF00(v6) )
        {
          sub_18007DF24(v7, (void (*)(void))sub_180110F60);
          sub_180207314(v8, 0x25u, (__int64)v12[1], (const ITEMIDLIST *)pv);
        }
        sub_18001757C((__int64 *)&v12[1]);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v12[0]);
  }
  sub_180215864((__int64)v14, v5);
  v14[0] = (volatile signed __int32 *)off_1805D6788;
  sub_1800894FC(v14);
  sub_1802068B0((__int64)v14);
  if ( v4 )
    sub_180056380(v4);
  return (unsigned int)v5;
}
