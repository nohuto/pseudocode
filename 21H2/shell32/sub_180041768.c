/*
 * XREFs of sub_180041768 @ 0x180041768
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x180041730 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     sub_1804DFEF4 @ 0x1804DFEF4 (sub_1804DFEF4.c)
 * Callees:
 *     sub_1800419A8 @ 0x1800419A8 (sub_1800419A8.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_180041768(__int64 a1)
{
  _QWORD *v1; // rbx
  HANDLE Event; // rax
  int v4; // ebx
  __int64 v6; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 40) )
    return 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v7[0] = Event;
  if ( v1 != v7 )
  {
    sub_180042AEC(v1, Event);
    v7[0] = 0LL;
  }
  sub_180042ACC(v7);
  if ( *v1 )
    v4 = 0;
  else
    v4 = sub_1801DF678(retaddr, 146LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp");
  if ( v4 < 0 )
  {
    v6 = 134LL;
  }
  else
  {
    v4 = sub_1800419A8(a1);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 135LL;
  }
  sub_1800D1940(retaddr, v6, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v4);
  return (unsigned int)v4;
}
