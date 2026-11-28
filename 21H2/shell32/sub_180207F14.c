/*
 * XREFs of sub_180207F14 @ 0x180207F14
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122094 @ 0x180122094 (sub_180122094.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180207F14(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-38h] BYREF
  __int16 v10; // [rsp+60h] [rbp-20h]
  _DWORD *v11; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF

  v13 = a2;
  v11 = a3;
  *a3 = 0;
  v8[0] = &v13;
  v8[1] = a1;
  v8[2] = &v11;
  v9[0] = retaddr;
  v9[1] = "shell\\shell32\\defview.cpp";
  v9[2] = "DefView_ContextMenuInit";
  v10 = 1747;
  sub_180074260(dword_180705E88, 1u, 112);
  sub_180087AB0(&v6);
  v3 = sub_180122094((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    sub_180202C24(v3, (__int64)&v6, 0x9EA665u, (__int64)v9);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 1753, (int)"shell\\shell32\\defview.cpp", v4);
  return (unsigned int)v4;
}
