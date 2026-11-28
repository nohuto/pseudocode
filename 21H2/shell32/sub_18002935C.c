/*
 * XREFs of sub_18002935C @ 0x18002935C
 * Callers:
 *     sub_180029DE4 @ 0x180029DE4 (sub_180029DE4.c)
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_18002935C(LPCWSTR pszSubKey)
{
  LSTATUS result; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE v5[528]; // [rsp+250h] [rbp-228h] BYREF

  pcbData[0] = 520;
  result = SHGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 0LL, pvData, pcbData);
  if ( !result && pvData[0] )
  {
    result = sub_180093F10(v5, 260LL, L"%s\\OpenWithProgids", pszSubKey);
    if ( result >= 0 )
      return SKSetValueW(24577LL, v5, pvData, 0LL, 0LL, 0);
  }
  return result;
}
