/*
 * XREFs of sub_1800B3568 @ 0x1800B3568
 * Callers:
 *     sub_180010F70 @ 0x180010F70 (sub_180010F70.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1800B3404 @ 0x1800B3404 (sub_1800B3404.c)
 * Callees:
 *     sub_1800B3590 @ 0x1800B3590 (sub_1800B3590.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800B3568(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800B3590(a1 + 16, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 73LL, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", (unsigned int)v2);
  return v3;
}
