/*
 * XREFs of ?CreateInnerObject@CInfoPane@@UAGJPAPAUIUnknown@@@Z @ 0x698F76F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoPaneInner@@$1?g_szInfoPaneInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698F7701 (--$FrameModule_CreateInnerObjectImpl@VCInfoPaneInner@@$1-g_szInfoPaneInner@@3QBGB@@YGJPAPAUIUnkn.c)
 */

int __stdcall CInfoPane::CreateInnerObject(CInfoPane *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CInfoPaneInner,&unsigned short const * const g_szInfoPaneInner>((void **)ppv);
}
