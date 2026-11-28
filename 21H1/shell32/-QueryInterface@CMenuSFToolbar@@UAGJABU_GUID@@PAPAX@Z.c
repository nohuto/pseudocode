/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE35E0
 * Callers:
 *     ?QueryInterface@CMenuSFToolbar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B52F0 (-QueryInterface@CMenuSFToolbar@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B5300 (-QueryInterface@CMenuSFToolbar@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBAA@AGJABU_GUID@@PAPAX@Z @ 0x699B5310 (-QueryInterface@CMenuSFToolbar@@WBAA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBAE@AGJABU_GUID@@PAPAX@Z @ 0x699B5320 (-QueryInterface@CMenuSFToolbar@@WBAE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WHI@AGJABU_GUID@@PAPAX@Z @ 0x699B5330 (-QueryInterface@CMenuSFToolbar@@WHI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WHM@AGJABU_GUID@@PAPAX@Z @ 0x699B5340 (-QueryInterface@CMenuSFToolbar@@WHM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WIA@AGJABU_GUID@@PAPAX@Z @ 0x699B5350 (-QueryInterface@CMenuSFToolbar@@WIA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B5360 (-QueryInterface@CMenuSFToolbar@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDF4E0 (-QueryInterface@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CMenuSFToolbar::QueryInterface(CMenuBand **this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_6982CD38, riid, ppv);
  if ( result < 0 )
  {
    result = CMenuToolbarBase::QueryInterface(this + 64, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &stru_6981EA10, riid, ppv);
  }
  return result;
}
