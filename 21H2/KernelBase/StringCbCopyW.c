/*
 * XREFs of StringCbCopyW @ 0x18004B774
 * Callers:
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 *     _KernelBaseBaseDllInitialize @ 0x1800496E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18004B7BC (StringCopyWorkerW.c)
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  size_t v6; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return StringCopyWorkerW(pszDest, v3, 0LL, pszSrc, v6);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
