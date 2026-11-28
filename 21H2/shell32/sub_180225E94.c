/*
 * XREFs of sub_180225E94 @ 0x180225E94
 * Callers:
 *     sub_1802251A0 @ 0x1802251A0 (sub_1802251A0.c)
 *     sub_18025A71C @ 0x18025A71C (sub_18025A71C.c)
 *     sub_18045C3B8 @ 0x18045C3B8 (sub_18045C3B8.c)
 *     sub_1804A0050 @ 0x1804A0050 (sub_1804A0050.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180225E94(const WCHAR *a1, const WCHAR *a2, IID *a3, LPVOID *a4)
{
  unsigned int v6; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  IID ObjectCLSID; // [rsp+48h] [rbp-250h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a1, a2, 0LL, pvData, &pcbData, 0, 0LL, 0) && (unsigned int)SHCORE_200(pvData, &ObjectCLSID) )
    return (unsigned int)sub_180098EA4(&ObjectCLSID, 0LL, 1u, 1, 2u, a3, a4);
  return v6;
}
