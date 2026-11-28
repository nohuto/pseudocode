/*
 * XREFs of sub_1802CD230 @ 0x1802CD230
 * Callers:
 *     sub_1802CD2BC @ 0x1802CD2BC (sub_1802CD2BC.c)
 *     sub_1802CD500 @ 0x1802CD500 (sub_1802CD500.c)
 *     sub_1802CD734 @ 0x1802CD734 (sub_1802CD734.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CD230(__int64 a1, char *a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  result = api_ms_win_shlwapi_ie_l1_1_0_24(a1, v4, 39LL);
  if ( (int)result >= 0 )
    return sub_180093F10(
             a2,
             260LL,
             (const char *)L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories64",
             v4,
             L"Enum");
  return result;
}
