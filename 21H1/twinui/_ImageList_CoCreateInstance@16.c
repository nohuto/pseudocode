/*
 * XREFs of _ImageList_CoCreateInstance@16 @ 0x1019CA6A
 * Callers:
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x103CD496 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  wil::TraceLoggingProvider *v4; // esi

  v4 = dword_1043B950;
  if ( dword_1043B950 == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B950, "ImageList_CoCreateInstance");
    v4 = dword_1043B950;
  }
  if ( v4 )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, GUID *, _DWORD, GUID *, const IUnknown *))v4)(
             v4,
             &CLSID_ImageList,
             0,
             &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             punkOuter);
  else
    return -2147467259;
}
