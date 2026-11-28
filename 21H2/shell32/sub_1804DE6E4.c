/*
 * XREFs of sub_1804DE6E4 @ 0x1804DE6E4
 * Callers:
 *     sub_1804DBBEC @ 0x1804DBBEC (sub_1804DBBEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1804DE6E4(WCHAR a1)
{
  WCHAR Name; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+22h] [rbp-16h]

  Name = a1;
  v3 = 58;
  return WNetCancelConnection2W(&Name, 0, 0) == 0;
}
