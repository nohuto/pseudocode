/*
 * XREFs of SHCoCreateInstance @ 0x180070F30
 * Callers:
 *     <none>
 * Callees:
 *     IsSHCoCreateInstanceWorkerPresent @ 0x1800907A4 (IsSHCoCreateInstanceWorkerPresent.c)
 */

HRESULT __stdcall SHCoCreateInstance(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  if ( (unsigned __int8)IsSHCoCreateInstanceWorkerPresent() )
    return SHCoCreateInstanceWorker(pszCLSID, pclsid, pUnkOuter, riid, ppv);
  else
    return -2147024769;
}
