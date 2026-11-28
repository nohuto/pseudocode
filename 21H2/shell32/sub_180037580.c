/*
 * XREFs of sub_180037580 @ 0x180037580
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_180208748 @ 0x180208748 (sub_180208748.c)
 *     sub_1804E4C20 @ 0x1804E4C20 (sub_1804E4C20.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 * Callees:
 *     sub_180037680 @ 0x180037680 (sub_180037680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050AA40 @ 0x18050AA40 (sub_18050AA40.c)
 */

_BOOL8 __fastcall sub_180037580(void *pvData)
{
  BOOL v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)sub_180037680(0LL) || (unsigned int)sub_180037680(1LL) )
    return 0LL;
  pcbData = 520;
  v2 = 0;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0LL,
          pvData,
          &pcbData)
    && pcbData )
  {
    v2 = (int)sub_18050AA40(pvData, 260LL) >= 0;
  }
  pcbData = 520;
  if ( !v2
    && !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"DesktopImagePath",
          0LL,
          pvData,
          &pcbData) )
  {
    return pcbData != 0;
  }
  return v2;
}
