/*
 * XREFs of ?OnTypeChange@CSaveDialogPreviewMetadataInner@@UAGJPAUIFileDialog@@@Z @ 0x69BEADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ @ 0x698BC34D (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ.c)
 */

HRESULT __stdcall CSaveDialogPreviewMetadataInner::OnTypeChange(IUnknown **this, struct IFileDialog *a2)
{
  return CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(this - 59);
}
