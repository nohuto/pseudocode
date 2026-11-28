/*
 * XREFs of ?QueryInterface@CLibraryPropSheetItemContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9FF60
 * Callers:
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3E10 (-QueryInterface@CLibraryPropSheetItemContextMenu@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3E20 (-QueryInterface@CLibraryPropSheetItemContextMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B3E30 (-QueryInterface@CLibraryPropSheetItemContextMenu@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?GetContextMenu@CLibraryPropSheetItemContextMenu@@UAGJPAUIContextMenu@@PAPAU2@@Z @ 0x69C9F600 (-GetContextMenu@CLibraryPropSheetItemContextMenu@@UAGJPAUIContextMenu@@PAPAU2@@Z.c)
 *     ?QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C9FFC0 (-QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CLibraryPropSheetItemContextMenu::QueryInterface(
        CLibraryPropSheetItemContextMenu *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_6981CE18, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CLibraryPropSheetItemContextMenu::QueryInterface'::`5'::qit, riid, ppv);
  return result;
}
