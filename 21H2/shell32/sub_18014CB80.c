/*
 * XREFs of sub_18014CB80 @ 0x18014CB80
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18013EC04 @ 0x18013EC04 (sub_18013EC04.c)
 *     sub_18014B014 @ 0x18014B014 (sub_18014B014.c)
 */

// Hidden C++ exception states: #wind=1
bool sub_18014CB80()
{
  int v0; // r9d
  bool v1; // bl
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  bool v4; // [rsp+30h] [rbp+8h]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    sub_18013EC04(&v6);
    v1 = (unsigned int)sub_18014B014(&v6) == 2;
    v4 = v1;
    sub_180132154("IsDesktopSpotlightDisabledByPolicy()=%d", v1);
    sub_180124270(&v6);
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 366, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v0);
    return v4;
  }
  return v1;
}
