/*
 * XREFs of GetDWordRegValue @ 0x1801CFC64
 * Callers:
 *     GetTimeZoneInfoDetails @ 0x1801CFF78 (GetTimeZoneInfoDetails.c)
 *     CheckDstDisabledSetting @ 0x1801D0614 (CheckDstDisabledSetting.c)
 *     GetDstDataForYear @ 0x1801D1EEC (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
