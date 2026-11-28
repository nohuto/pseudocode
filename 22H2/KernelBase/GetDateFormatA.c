/*
 * XREFs of GetDateFormatA @ 0x180089E20
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180012DE8 (NlsGetCodePageFromLocale.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetLocalTime @ 0x180062120 (GetLocalTime.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18008FCDC (IsGetTimeFormatAWorkerPresent.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     StringCchPrintfA @ 0x1800F4958 (StringCchPrintfA.c)
 */

int __stdcall GetDateFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCSTR lpFormat,
        LPSTR lpDateStr,
        int cchDate)
{
  int CodePageFromLocale; // r14d
  DWORD v12; // ecx
  _SYSTEMTIME *p_SystemTime; // rdx
  _DWORD v14[20]; // [rsp+40h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-58h] BYREF

  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, dwFlags);
  if ( !CodePageFromLocale || cchDate < 0 || !lpDateStr && cchDate )
  {
    v12 = 87;
LABEL_10:
    SetLastError_0(v12);
    return 0;
  }
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x3FFFFF80) != 0
    || (dwFlags & 0x30) != 0 && (unsigned int)(CodePageFromLocale - 1255) > 1 )
  {
    v12 = 1004;
    goto LABEL_10;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
  {
    memset_0(v14, 0, sizeof(v14));
    v14[0] = CodePageFromLocale;
    return GetDateFormatAWorker(v14, Locale, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
  }
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_10;
  }
  if ( lpDateStr && cchDate >= 11 )
  {
    if ( !lpDate )
      GetLocalTime(&SystemTime);
    p_SystemTime = &SystemTime;
    if ( lpDate )
      p_SystemTime = (_SYSTEMTIME *)lpDate;
    StringCchPrintfA(
      lpDateStr,
      cchDate,
      "%04d-%02d-%02d",
      p_SystemTime->wYear,
      p_SystemTime->wMonth,
      p_SystemTime->wDay);
  }
  return 11;
}
