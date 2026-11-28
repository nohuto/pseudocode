/*
 * XREFs of ?CreateInnerObject@CPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180024FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewMetadata::CreateInnerObject(CPreviewMetadata *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewMetadataInner,&unsigned short const near * const g_szPreviewMetadataInner>((void **)a2);
}
