/*
 * XREFs of ?Initialize@CBrowserProgressAggregatorConnector@@QAEJPAVCBrowserProgressAggregator@@@Z @ 0x69902E40
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CBrowserProgressAggregatorConnector::Initialize(
        LPUNKNOWN punkOuter,
        struct CBrowserProgressAggregator *a2)
{
  HRESULT result; // eax

  result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[9]);
  if ( result >= 0 )
  {
    punkOuter[12].__vftable = (IUnknown_vtbl *)a2;
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  }
  return result;
}
