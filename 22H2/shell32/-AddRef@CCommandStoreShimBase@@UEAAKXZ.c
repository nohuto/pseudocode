/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x1800DD2D0
 * Callers:
 *     ?AddRef@CSendToMenu@@WBA@EAAKXZ @ 0x180153410 (-AddRef@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x180153600 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x180156620 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WCA@EAAKXZ @ 0x180156630 (-AddRef@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x180156640 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x180156650 (-AddRef@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x180158E00 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
