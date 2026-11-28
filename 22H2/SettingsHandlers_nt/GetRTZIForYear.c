/*
 * XREFs of GetRTZIForYear @ 0x1801D1980
 * Callers:
 *     GetDstDataForPreviousYear @ 0x1801D1DC8 (GetDstDataForPreviousYear.c)
 *     GetDstDataForNextYear @ 0x1801D1E10 (GetDstDataForNextYear.c)
 *     GetDstDataForYear @ 0x1801D1EEC (GetDstDataForYear.c)
 * Callees:
 *     GetRTZI @ 0x1801D1934 (GetRTZI.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _itow_s @ 0x180226B4E (_itow_s.c)
 */

__int64 __fastcall GetRTZIForYear(HKEY a1, unsigned __int16 a2, BYTE *a3)
{
  unsigned int v5; // ebx
  wchar_t Buffer[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( !itow_s(a2, Buffer, 5uLL, 10) )
    return (unsigned int)GetRTZI(a1, (const WCHAR *)Buffer, a3);
  return v5;
}
