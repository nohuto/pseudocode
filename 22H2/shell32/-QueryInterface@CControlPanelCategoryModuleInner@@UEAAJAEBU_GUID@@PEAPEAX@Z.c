/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1F70
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A940 (-QueryInterface@CControlPanelCategoryModuleInner@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A950 (-QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A960 (-QueryInterface@CControlPanelCategoryModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A970 (-QueryInterface@CControlPanelCategoryModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelCategoryModuleInner::QueryInterface(
        CControlPanelCategoryModuleInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805AC9E8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
