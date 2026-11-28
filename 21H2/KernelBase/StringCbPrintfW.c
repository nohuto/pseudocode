/*
 * XREFs of StringCbPrintfW @ 0x18004B71C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800496E4 (_KernelBaseBaseDllInitialize.c)
 *     PerfpRegisterCounterSet @ 0x18008AA0C (PerfpRegisterCounterSet.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x18003ABCC (StringVPrintfWorkerW.c)
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return StringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
