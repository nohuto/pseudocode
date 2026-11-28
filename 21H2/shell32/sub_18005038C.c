/*
 * XREFs of sub_18005038C @ 0x18005038C
 * Callers:
 *     sub_18004FC60 @ 0x18004FC60 (sub_18004FC60.c)
 *     sub_18004FD50 @ 0x18004FD50 (sub_18004FD50.c)
 *     sub_18004FE10 @ 0x18004FE10 (sub_18004FE10.c)
 *     sub_18004FF10 @ 0x18004FF10 (sub_18004FF10.c)
 *     sub_180050090 @ 0x180050090 (sub_180050090.c)
 *     sub_1800501B0 @ 0x1800501B0 (sub_1800501B0.c)
 * Callees:
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18005038C(int a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v4 = sub_18009A630(a1, 0, a3, a4, (__int64)&v8);
  if ( v4 < 0 )
  {
    v6 = 287LL;
  }
  else
  {
    if ( v8 )
      return 0LL;
    v4 = -2147019873;
    v6 = 288LL;
  }
  sub_1800D1940(
    retaddr,
    v6,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v4);
  return (unsigned int)v4;
}
