/*
 * XREFs of ?QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180008CA0
 * Callers:
 *     ?QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A880 (-QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A890 (-QueryInterface@CReadingPaneModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A8A0 (-QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A8B0 (-QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A8C0 (-QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A8D0 (-QueryInterface@CReadingPaneModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CReadingPaneModuleInner::QueryInterface(CReadingPaneModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805ACAB0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
