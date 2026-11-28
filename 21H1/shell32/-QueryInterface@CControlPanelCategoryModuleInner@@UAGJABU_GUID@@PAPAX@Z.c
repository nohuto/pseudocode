/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9400
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B18D0 (-QueryInterface@CControlPanelCategoryModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B18E0 (-QueryInterface@CControlPanelCategoryModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B18F0 (-QueryInterface@CControlPanelCategoryModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WKE@AGJABU_GUID@@PAPAX@Z @ 0x699B1900 (-QueryInterface@CControlPanelCategoryModuleInner@@WKE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelCategoryModuleInner::QueryInterface(
        CControlPanelCategoryModuleInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803010, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
