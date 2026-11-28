/*
 * XREFs of ?SetSite@CDeskHtmlProp@@UAGJPAUIUnknown@@@Z @ 0x69C7CD70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 */

HRESULT __stdcall CDeskHtmlProp::SetSite(IUnknown **this, IUnknown *punkSite)
{
  HRESULT result; // eax

  result = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)(this - 5));
  if ( result >= 0 )
    return IUnknown_SetSite(this[5], punkSite);
  return result;
}
