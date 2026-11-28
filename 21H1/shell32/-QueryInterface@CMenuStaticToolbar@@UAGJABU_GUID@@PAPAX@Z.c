/*
 * XREFs of ?QueryInterface@CMenuStaticToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE7360
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5480 (-QueryInterface@CMenuStaticToolbar@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699B5490 (-QueryInterface@CMenuStaticToolbar@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WFM@AGJABU_GUID@@PAPAX@Z @ 0x699B54A0 (-QueryInterface@CMenuStaticToolbar@@WFM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuStaticToolbar::QueryInterface(CMenuBand **this, const struct _GUID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_6982CD58, riid, ppv);
  if ( result < 0 )
    return CMenuToolbarBase::QueryInterface(this, riid, ppv);
  return result;
}
