/*
 * XREFs of sub_180140EC8 @ 0x180140EC8
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180140F10 @ 0x180140F10 (sub_180140F10.c)
 */

bool sub_180140EC8()
{
  int v0; // eax
  char v1; // bl
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = sub_180140F10(&v4);
  v1 = 0;
  if ( v0 >= 0 )
    return v4 == 0;
  sub_180121B74((int)retaddr, 32, (int)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommonHelpers.h", v0);
  return v1;
}
