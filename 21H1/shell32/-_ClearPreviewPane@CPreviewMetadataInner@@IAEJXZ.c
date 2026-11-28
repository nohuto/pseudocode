/*
 * XREFs of ?_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ @ 0x698EBA90
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ @ 0x698BC34D (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640 (-Dispatch@CMetadataExtractorWorkItem@@UAGJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ @ 0x69BEB8DA (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ.c)
 * Callees:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AAEXXZ @ 0x698EBAAA (-_ResetPreviewPane@CPreviewMetadataInner@@AAEXXZ.c)
 */

int __thiscall CPreviewMetadataInner::_ClearPreviewPane(CPreviewMetadataInner *this)
{
  int v1; // esi

  v1 = 0;
  if ( *((_DWORD *)this + 53) )
  {
    v1 = -2147467259;
    *((_DWORD *)this + 47) = 1;
  }
  else
  {
    CPreviewMetadataInner::_ResetPreviewPane(this);
  }
  return v1;
}
