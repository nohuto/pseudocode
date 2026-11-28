/*
 * XREFs of ?QueryInterface@CPreviewThumbnailInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9850
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1720 (-QueryInterface@CPreviewThumbnailInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1730 (-QueryInterface@CPreviewThumbnailInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1740 (-QueryInterface@CPreviewThumbnailInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1750 (-QueryInterface@CPreviewThumbnailInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B1760 (-QueryInterface@CPreviewThumbnailInner@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x699B1770 (-QueryInterface@CPreviewThumbnailInner@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPreviewThumbnailInner::QueryInterface(CPreviewThumbnailInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803180, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
