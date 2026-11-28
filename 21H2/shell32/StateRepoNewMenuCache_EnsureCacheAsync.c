/*
 * XREFs of StateRepoNewMenuCache_EnsureCacheAsync @ 0x180041730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041768 @ 0x180041768 (sub_180041768.c)
 *     sub_1800CD5BC @ 0x1800CD5BC (sub_1800CD5BC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 StateRepoNewMenuCache_EnsureCacheAsync()
{
  __int64 v0; // rax
  int v1; // ebx
  __int64 v3; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1800CD5BC();
  if ( v0 )
  {
    v1 = sub_180041768(v0);
    if ( v1 >= 0 )
      return 0LL;
    v3 = 577LL;
  }
  else
  {
    v1 = -2147024882;
    v3 = 576LL;
  }
  sub_1800D1940(retaddr, v3, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v1);
  return (unsigned int)v1;
}
