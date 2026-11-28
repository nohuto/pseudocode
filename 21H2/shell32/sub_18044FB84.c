/*
 * XREFs of sub_18044FB84 @ 0x18044FB84
 * Callers:
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 * Callees:
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180087AF8 @ 0x180087AF8 (sub_180087AF8.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180134EEC @ 0x180134EEC (sub_180134EEC.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18044FB84(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = sub_180079A44(a1);
  if ( v2 < 0 )
    sub_180121B74((int)retaddr, 6076, (int)"shell\\shell32\\listviewhost.cpp", v2);
  v10 = a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\listviewhost.cpp";
  v7[2] = "OnDPIChanged";
  v8 = 6078;
  sub_180087AF8(dword_1807072C0, 1u, 0, 1LL);
  sub_180087AB0(&v5);
  v3 = sub_180134EEC(&v10);
  if ( v3 < 0 )
    sub_180202C24(v3, (__int64)&v5, 0x31C5E6u, (__int64)v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return sub_1800BF760(a1 + 136, 1);
}
