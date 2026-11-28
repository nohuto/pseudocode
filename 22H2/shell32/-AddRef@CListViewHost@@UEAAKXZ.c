/*
 * XREFs of ?AddRef@CListViewHost@@UEAAKXZ @ 0x1800DF8D0
 * Callers:
 *     ?AddRef@CListViewHost@@WBA@EAAKXZ @ 0x18015ADA0 (-AddRef@CListViewHost@@WBA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WBI@EAAKXZ @ 0x18015ADB0 (-AddRef@CListViewHost@@WBI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCA@EAAKXZ @ 0x18015ADC0 (-AddRef@CListViewHost@@WCA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCI@EAAKXZ @ 0x18015ADD0 (-AddRef@CListViewHost@@WCI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDA@EAAKXZ @ 0x18015ADE0 (-AddRef@CListViewHost@@WDA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDI@EAAKXZ @ 0x18015ADF0 (-AddRef@CListViewHost@@WDI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEA@EAAKXZ @ 0x18015AE00 (-AddRef@CListViewHost@@WEA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEI@EAAKXZ @ 0x18015AE10 (-AddRef@CListViewHost@@WEI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFA@EAAKXZ @ 0x18015AE20 (-AddRef@CListViewHost@@WFA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFI@EAAKXZ @ 0x18015AE30 (-AddRef@CListViewHost@@WFI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGA@EAAKXZ @ 0x18015AE40 (-AddRef@CListViewHost@@WGA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGI@EAAKXZ @ 0x18015AE50 (-AddRef@CListViewHost@@WGI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHA@EAAKXZ @ 0x18015AE60 (-AddRef@CListViewHost@@WHA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHI@EAAKXZ @ 0x18015AE70 (-AddRef@CListViewHost@@WHI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WIA@EAAKXZ @ 0x18015AE80 (-AddRef@CListViewHost@@WIA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WII@EAAKXZ @ 0x18015AE90 (-AddRef@CListViewHost@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::AddRef(CListViewHost *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 36);
}
