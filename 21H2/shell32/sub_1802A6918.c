/*
 * XREFs of sub_1802A6918 @ 0x1802A6918
 * Callers:
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 *     sub_1804141F8 @ 0x1804141F8 (sub_1804141F8.c)
 * Callees:
 *     sub_180051734 @ 0x180051734 (sub_180051734.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180127774 @ 0x180127774 (sub_180127774.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
bool sub_1802A6918()
{
  int v0; // eax
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !dword_180702658 )
  {
    v4[0] = retaddr;
    v4[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp";
    v4[2] = 0LL;
    v5 = 804;
    sub_180051734(dword_180706C10, 1u);
    sub_180087AB0(&v2);
    v0 = sub_180127774();
    if ( v0 < 0 )
      sub_180202C24(v0, (__int64)&v2, 0x98CEB1u, (__int64)v4);
    if ( v2 )
      *(_DWORD *)(v2 + 16) = v3;
  }
  return dword_180702658 == 1;
}
