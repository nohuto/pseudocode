/*
 * XREFs of sub_1803BDABC @ 0x1803BDABC
 * Callers:
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803BDABC(__int64 a1)
{
  unsigned int v1; // ebx
  DWORD pcbData[4]; // [rsp+40h] [rbp-78h] BYREF
  WCHAR pszValue[40]; // [rsp+50h] [rbp-68h] BYREF

  v1 = -2147221231;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a1, pszValue, 39LL) >= 0
    && (!SHRegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PreviewHandlers",
           pszValue,
           268435458,
           0LL,
           0LL,
           pcbData)
     || !SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PreviewHandlers",
           pszValue,
           268435458,
           0LL,
           0LL,
           pcbData)) )
  {
    return 0;
  }
  return v1;
}
