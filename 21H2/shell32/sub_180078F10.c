/*
 * XREFs of sub_180078F10 @ 0x180078F10
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180078F10(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 900) )
    return 0LL;
  v1 = sub_180079A44(a1 - 128);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 4072LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v1);
  return v2;
}
