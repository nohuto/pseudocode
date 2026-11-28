/*
 * XREFs of sub_180065DE4 @ 0x180065DE4
 * Callers:
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1805A8CD4 @ 0x1805A8CD4 (sub_1805A8CD4.c)
 * Callees:
 *     sub_1800B3404 @ 0x1800B3404 (sub_1800B3404.c)
 *     sub_1800B37AC @ 0x1800B37AC (sub_1800B37AC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180065DE4(__int64 a1, int a2, int a3, int a4)
{
  int v4; // ebp
  int v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1;
  sub_1800B37AC(a1 + 80);
  v8 = sub_1800B3404(v4, a2, a3, a4);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 170LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v8);
  return v9;
}
