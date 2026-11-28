/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x180041970
 * Callers:
 *     sub_180041900 @ 0x180041900 (sub_180041900.c)
 * Callees:
 *     sub_1800419A8 @ 0x1800419A8 (sub_1800419A8.c)
 *     sub_1800CD5BC @ 0x1800CD5BC (sub_1800CD5BC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  __int64 v0; // rax
  int v1; // ebx
  __int64 v3; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1800CD5BC();
  if ( v0 )
  {
    v1 = sub_1800419A8(v0);
    if ( v1 >= 0 )
      return 0LL;
    v3 = 585LL;
  }
  else
  {
    v1 = -2147024882;
    v3 = 584LL;
  }
  sub_1800D1940(retaddr, v3, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v1);
  return (unsigned int)v1;
}
