/*
 * XREFs of ?CreateInnerObject@CPreviewMetadata@@UAGJPAPAUIUnknown@@@Z @ 0x698E22E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1?g_szPreviewMetadataInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E22F1 (--$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1-g_szPreviewMetadataInner@@3QBGB@.c)
 */

int __stdcall CPreviewMetadata::CreateInnerObject(CPreviewMetadata *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewMetadataInner,&unsigned short const * const g_szPreviewMetadataInner>((void **)ppv);
}
