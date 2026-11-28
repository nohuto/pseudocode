/*
 * XREFs of sub_1803CB9F0 @ 0x1803CB9F0
 * Callers:
 *     sub_1803CBB00 @ 0x1803CBB00 (sub_1803CBB00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803CB560 @ 0x1803CB560 (sub_1803CB560.c)
 */

LSTATUS __fastcall sub_1803CB9F0(__int64 a1, void *a2, int a3)
{
  const WCHAR *v5; // rdx
  const WCHAR *v7; // rdx
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+40h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-2Ch] BYREF
  _DWORD pvData[8]; // [rsp+48h] [rbp-28h] BYREF

  pdwType = 0;
  pcbData = 32;
  v5 = L"CheckedValue";
  if ( !a3 )
    v5 = L"UncheckedValue";
  if ( !SHRegQueryUSValueW(a2, v5, &pdwType, pvData, &pcbData, 0, 0LL, 0) )
    return sub_1803CB560(a1, a2, &pdwType, pvData, &pcbData, 0);
  pcbData = 32;
  v7 = L"CheckedValueNT";
  if ( !a3 )
    v7 = L"UncheckedValue";
  result = SHRegQueryUSValueW(a2, v7, &pdwType, pvData, &pcbData, 0, 0LL, 0);
  if ( !result )
    return sub_1803CB560(a1, a2, &pdwType, pvData, &pcbData, 0);
  return result;
}
