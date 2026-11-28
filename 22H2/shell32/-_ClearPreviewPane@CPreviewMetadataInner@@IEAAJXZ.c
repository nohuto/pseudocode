/*
 * XREFs of ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1801022EC
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1801021C0 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18042C2D0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18042DC40 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180102314 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::_ClearPreviewPane(CPreviewMetadataInner *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 85) )
  {
    v1 = -2147467259;
    *((_DWORD *)this + 76) = 1;
  }
  else
  {
    CPreviewMetadataInner::_ResetPreviewPane(this);
  }
  return v1;
}
