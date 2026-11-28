/*
 * XREFs of ?CreateInnerObject@CPreviewTitleArea@@UAGJPAPAUIUnknown@@@Z @ 0x698E4960
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E4971 (--$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1-g_szPreviewTitleAreaInner@@3QBG.c)
 */

int __stdcall CPreviewTitleArea::CreateInnerObject(CPreviewTitleArea *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewTitleAreaInner,&unsigned short const * const g_szPreviewTitleAreaInner>((void **)ppv);
}
