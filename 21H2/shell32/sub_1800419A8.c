/*
 * XREFs of sub_1800419A8 @ 0x1800419A8
 * Callers:
 *     sub_180041768 @ 0x180041768 (sub_180041768.c)
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x180041970 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 * Callees:
 *     sub_180041BEC @ 0x180041BEC (sub_180041BEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800419A8(__int64 a1)
{
  __int64 v1; // r8
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 40) )
    return 0LL;
  v1 = *(unsigned int *)(a1 + 52);
  v6 = a1;
  v2 = sub_180041BEC(a1, 258LL, v1, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 122LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v2);
  return v3;
}
