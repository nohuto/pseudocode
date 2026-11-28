/*
 * XREFs of sub_180083C1C @ 0x180083C1C
 * Callers:
 *     sub_1800655C0 @ 0x1800655C0 (sub_1800655C0.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_180134838 @ 0x180134838 (sub_180134838.c)
 * Callees:
 *     sub_1800849F8 @ 0x1800849F8 (sub_1800849F8.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180083C1C(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800C27C0(a1, 0LL);
  if ( v2 < 0 )
  {
    v4 = 105LL;
  }
  else
  {
    v2 = sub_1800849F8(a1);
    if ( v2 >= 0 )
      return 0LL;
    v4 = 107LL;
  }
  sub_1800D1940(retaddr, v4, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v2);
  return (unsigned int)v2;
}
