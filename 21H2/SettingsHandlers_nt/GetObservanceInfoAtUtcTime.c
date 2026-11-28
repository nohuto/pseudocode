/*
 * XREFs of GetObservanceInfoAtUtcTime @ 0x1801D0B6C
 * Callers:
 *     UtcToTzTime @ 0x1801D16A4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D1908 (GetTzObservanceInfo.c)
 * Callees:
 *     FindObservanceInfoAtUtcTime @ 0x1801D29D0 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForYear @ 0x1801D2CCC (GetDstDataForYear.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(HKEY hKey, SYSTEMTIME *lpSystemTime, int a3, _DWORD *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // eax
  _FILETIME FileTime; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-41h]
  unsigned __int16 v15; // [rsp+50h] [rbp-39h]
  int v16; // [rsp+54h] [rbp-35h]
  _OWORD v17[3]; // [rsp+5Ch] [rbp-2Dh] BYREF

  memset_0(v13, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    v10 = v15;
    if ( (a3 & 2) != 0 )
    {
      v15 = 0;
      memset(v17, 0, 36);
    }
    if ( v10 || *(_OWORD *)((char *)v17 + 4) != *(_OWORD *)((char *)&v17[1] + 4) )
    {
      SystemTimeToFileTime(lpSystemTime, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (unsigned int)v13,
                         (unsigned int)&FileTime,
                         a3 | 1u,
                         (_DWORD)a4,
                         (__int64)a5);
    }
    else
    {
      *a4 = v16;
      if ( a5 )
        memset_0(a5, 0, 0x230uLL);
    }
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
