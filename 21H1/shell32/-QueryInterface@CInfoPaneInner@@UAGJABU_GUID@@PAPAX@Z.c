/*
 * XREFs of ?QueryInterface@CInfoPaneInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C94A0
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C97A0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewMetadataInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699AE4E0 (-QueryInterface@CPreviewMetadataInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699AE4F0 (-QueryInterface@CPreviewTitleAreaInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699AE500 (-QueryInterface@CPreviewTitleAreaInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewMetadataInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699AE510 (-QueryInterface@CPreviewMetadataInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CInfoPaneInner::QueryInterface(CInfoPaneInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803060, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
