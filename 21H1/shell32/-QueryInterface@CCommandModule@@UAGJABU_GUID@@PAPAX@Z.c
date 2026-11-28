/*
 * XREFs of ?QueryInterface@CCommandModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9890
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C93D0 (-QueryInterface@CSaveControlsModule@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9440 (-QueryInterface@SyncProviderRecycleBinsContainer@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9470 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@UAGJABU_GUID@@PAPAX@Z @ 0x698C96B0 (-QueryInterface@CPreviewThumbnail@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C96E0 (-QueryInterface@CControlPanelCategoryModule@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C96F0 (-QueryInterface@CAppControlsModule@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A88E0 (-QueryInterface@CProperTreeModule@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A88F0 (-QueryInterface@CCommandModule@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699A8900 (-QueryInterface@CProperTreeModule@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModule@@UAGJABU_GUID@@PAPAX@Z @ 0x69BF2390 (-QueryInterface@CXElementModule@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CCommandModule::QueryInterface(CCommandModule *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
