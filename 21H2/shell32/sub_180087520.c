/*
 * XREFs of sub_180087520 @ 0x180087520
 * Callers:
 *     sub_1800873D8 @ 0x1800873D8 (sub_1800873D8.c)
 * Callees:
 *     sub_180087814 @ 0x180087814 (sub_180087814.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180087AF8 @ 0x180087AF8 (sub_180087AF8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180087520(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+2Ch] [rbp-44h]
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-28h] BYREF
  __int16 v10; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v12; // [rsp+88h] [rbp+18h] BYREF
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  if ( !*(_QWORD *)(a1 + 152) )
    return 2147500037LL;
  v8[0] = a1;
  v8[1] = &v12;
  v8[2] = &v13;
  v9[0] = retaddr;
  v9[1] = "shell\\shell32\\unicpp\\desktop.cpp";
  v9[2] = "SetDesktopWorkAreas";
  v10 = 1664;
  LOBYTE(a3) = 2;
  LOBYTE(a2) = 1;
  sub_180087AF8(&unk_1807072C0, a2, a3);
  sub_180087AB0(&v6);
  v3 = sub_180087814(v8);
  v4 = v3;
  if ( v3 < 0 )
    sub_180202C24((unsigned int)v3, &v6, 3261926LL, v9);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  if ( v4 < 0 )
    sub_1800D1940(retaddr, 1705LL, "shell\\shell32\\unicpp\\desktop.cpp", (unsigned int)v4);
  return (unsigned int)v4;
}
