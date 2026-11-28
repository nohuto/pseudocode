/*
 * XREFs of ?StringCchVPrintfExW@@YGJPAGIPAPAGPAIKPBGPAD@Z @ 0x100CD36F
 * Callers:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ @ 0x103EE329 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x100CD3AB (StringVPrintfWorkerW.c)
 */

HRESULT __userpurge StringCchVPrintfExW@<eax>(
        int a1@<ecx>,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        size_t cchDest,
        const unsigned __int16 *a6,
        char *a7)
{
  HRESULT result; // eax
  size_t *v9; // [esp+0h] [ebp-8h]
  wchar_t pszDest[2]; // [esp+4h] [ebp-4h] BYREF
  va_list savedregs; // [esp+8h] [ebp+0h]

  result = StringVPrintfWorkerW(pszDest, cchDest, v9, 0, savedregs);
  if ( result >= 0 || result == -2147024774 )
  {
    if ( a2 )
      *(_DWORD *)a2 = a1 + 2 * *(_DWORD *)pszDest;
  }
  return result;
}
