/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x1800DDEE0
 * Callers:
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x1801515B0 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x1801515C0 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x1801515D0 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x1801515E0 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x1801515F0 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x180151600 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x180155840 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
