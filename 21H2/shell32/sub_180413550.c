/*
 * XREFs of sub_180413550 @ 0x180413550
 * Callers:
 *     sub_18012EF38 @ 0x18012EF38 (sub_18012EF38.c)
 * Callees:
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_18012ED50 @ 0x18012ED50 (sub_18012ED50.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180413550()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v7[0] = retaddr;
  v7[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v7[2] = 0LL;
  v8 = 648;
  sub_180087AB0(&v5);
  v3 = sub_18012ED50(v1, v0, v2);
  if ( v3 < 0 )
    sub_180202C24(v3, (__int64)&v5, 0x7F6223u, (__int64)v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return 0LL;
}
