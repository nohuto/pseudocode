/*
 * XREFs of sub_1803EEFB0 @ 0x1803EEFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 */

__int64 __fastcall sub_1803EEFB0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1803F0784(a1 - 56);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 921, (int)"shell\\shell32\\ratingscontrol.cpp", v1);
  return v2;
}
