/*
 * XREFs of sub_1802EE794 @ 0x1802EE794
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802EE8EC @ 0x1802EE8EC (sub_1802EE8EC.c)
 */

void __fastcall sub_1802EE794(const ITEMIDLIST *a1)
{
  LPVOID pv; // [rsp+30h] [rbp-288h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v4[80]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_180637B50, v4, 39LL) >= 0
    && (int)sub_180093F10((char *)pszName, 260LL, (const char *)L"shell:::%s", v4) >= 0 )
  {
    ppidl = 0LL;
    if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( (int)sub_18008A634(ppidl, a1, (LPITEMIDLIST *)&pv) >= 0 )
      {
        sub_1802EE8EC();
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
  }
}
