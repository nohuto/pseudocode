/*
 * XREFs of ?CreateInnerObject@CSaveDialogPreviewMetadata@@UAGJPAPAUIUnknown@@@Z @ 0x698E2080
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E2091 (--$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1-g_szSaveDialogMetadata.c)
 */

int __stdcall CSaveDialogPreviewMetadata::CreateInnerObject(CSaveDialogPreviewMetadata *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CSaveDialogPreviewMetadataInner,&unsigned short const * const g_szSaveDialogMetadataInner>((void **)ppv);
}
