/*
 * XREFs of ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UAGJXZ @ 0x698FA1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ @ 0x698BC34D (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ.c)
 */

HRESULT __stdcall CSaveDialogPreviewMetadataInner::OnContentsChanged(IUnknown **this)
{
  return CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(this - 37);
}
