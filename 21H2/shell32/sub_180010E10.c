/*
 * XREFs of sub_180010E10 @ 0x180010E10
 * Callers:
 *     sub_180010C6C @ 0x180010C6C (sub_180010C6C.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180010E10(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180050A3C(a1 + 80);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 193LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v1);
  return v2;
}
