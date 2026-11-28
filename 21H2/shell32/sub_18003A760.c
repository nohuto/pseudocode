/*
 * XREFs of sub_18003A760 @ 0x18003A760
 * Callers:
 *     sub_18003A750 @ 0x18003A750 (sub_18003A750.c)
 * Callees:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003A760(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v7[2] = "StateRepoNewMenuCache_RebuildCache";
  v8 = 116;
  sub_180087AB0(&v5);
  v2 = sub_18003ADA8(v1);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    sub_1800D1940(retaddr, 118LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v2);
  if ( v3 < 0 )
    sub_180202C24((unsigned int)v3, &v5, 6688715LL, v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return (unsigned int)v3;
}
