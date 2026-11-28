/*
 * XREFs of ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z @ 0x101CA834
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CC4D0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D3AB6 (-_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ @ 0x101CCA43 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CAutoPlayHandlerChooser::AddRecommendedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2)
{
  int v3; // edi
  int v5; // [esp+0h] [ebp-Ch]
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v3 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9913, (LPWSTR)&pv, v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(CAutoPlayHandlerChooser *, struct IAutoplayHandler *, LPVOID, _DWORD))(*(_DWORD *)this + 68))(
           this,
           a2,
           pv,
           0);
    if ( v3 >= 0 )
    {
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, const wchar_t *, _DWORD))(*(_DWORD *)this + 140))(
        this,
        L"Recommended",
        0);
      CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 80))(this);
    }
    CoTaskMemFree(pv);
  }
  return v3;
}
