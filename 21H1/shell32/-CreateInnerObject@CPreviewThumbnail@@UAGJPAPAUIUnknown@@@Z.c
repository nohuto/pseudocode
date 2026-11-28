/*
 * XREFs of ?CreateInnerObject@CPreviewThumbnail@@UAGJPAPAUIUnknown@@@Z @ 0x698E2730
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E2741 (--$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1-g_szPreviewThumbnailInner@@3QBG.c)
 */

int __stdcall CPreviewThumbnail::CreateInnerObject(CPreviewThumbnail *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewThumbnailInner,&unsigned short const * const g_szPreviewThumbnailInner>((void **)ppv);
}
