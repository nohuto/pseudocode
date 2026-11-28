/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C97A0
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B17A0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B17B0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B17C0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B17D0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOM@AGJABU_GUID@@PAPAX@Z @ 0x699B17E0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69803148, riid, ppv);
  if ( result < 0 )
    return CInfoPaneInner::QueryInterface(this, riid, ppv);
  return result;
}
