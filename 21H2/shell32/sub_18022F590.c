/*
 * XREFs of sub_18022F590 @ 0x18022F590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

HRESULT __fastcall sub_18022F590(__int64 a1, LPWSTR *a2)
{
  int v4; // eax
  HRESULT result; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-2C8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-278h] BYREF
  WCHAR psz[264]; // [rsp+D0h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = memcmp((const void *)(a1 + 56), &stru_180625EE0, 0x10uLL);
  api_ms_win_shlwapi_ie_l1_1_0_24(a1 + (v4 != 0 ? 56LL : 40LL), v7, 39LL);
  api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 72, v6, 39LL);
  result = sub_180093F10((char *)psz, 260LL, (const char *)L"%s\\%s", v7, v6);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
