/*
 * XREFs of sub_1804F90F4 @ 0x1804F90F4
 * Callers:
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

int __fastcall sub_1804F90F4(COLORREF a1)
{
  int result; // eax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  COLORREF aRgbValues; // [rsp+30h] [rbp-38h] BYREF
  INT aElements; // [rsp+34h] [rbp-34h] BYREF
  char v7[32]; // [rsp+38h] [rbp-30h] BYREF

  aRgbValues = a1;
  aElements = 1;
  if ( SetSysColors(1, &aElements, &aRgbValues) || (result = sub_1800B4744(), result >= 0) )
  {
    v4 = BYTE2(a1);
    v3 = BYTE1(a1);
    result = sub_180093F10(v7, 16LL, (const char *)L"%d %d %d", (unsigned __int8)a1, v3, v4);
    if ( result >= 0 )
      return sub_1802374E0(HKEY_CURRENT_USER, L"Control Panel\\Colors", L"Background", (BYTE *)v7);
  }
  return result;
}
