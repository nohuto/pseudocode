/*
 * XREFs of sub_180484A48 @ 0x180484A48
 * Callers:
 *     sub_1800A3A08 @ 0x1800A3A08 (sub_1800A3A08.c)
 * Callees:
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_18012CABC @ 0x18012CABC (sub_18012CABC.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_18048476C @ 0x18048476C (sub_18048476C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180484A48(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = a1;
  v6[0] = retaddr;
  v6[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp";
  v6[2] = "AddStateRepoVerbs";
  v7 = 249;
  sub_18012CABC(&dword_180706F18, 1u);
  sub_180087AB0(&v4);
  v1 = sub_18048476C(&v9);
  v2 = v1;
  if ( v1 < 0 )
    sub_180202C24(v1, (__int64)&v4, 0x561BE2u, (__int64)v6);
  if ( v4 )
    *(_DWORD *)(v4 + 16) = v5;
  return v2;
}
