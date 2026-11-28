/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800DDDC0
 * Callers:
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x1801555C0 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x1801555D0 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x1801555E0 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x180156080 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCI@EAAKXZ @ 0x180156090 (-AddRef@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x180158180 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
