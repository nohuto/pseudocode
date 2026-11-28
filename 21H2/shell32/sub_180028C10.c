/*
 * XREFs of sub_180028C10 @ 0x180028C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180028C38 @ 0x180028C38 (sub_180028C38.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180028C10(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180028C38(a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 239LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v2);
  return v3;
}
