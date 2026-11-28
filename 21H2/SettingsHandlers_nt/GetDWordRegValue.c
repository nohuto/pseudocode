/*
 * XREFs of GetDWordRegValue @ 0x1801D0A44
 * Callers:
 *     GetTimeZoneInfoDetails @ 0x1801D0D58 (GetTimeZoneInfoDetails.c)
 *     CheckDstDisabledSetting @ 0x1801D13F4 (CheckDstDisabledSetting.c)
 *     GetDstDataForYear @ 0x1801D2CCC (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
