/*
 * XREFs of ?CreateInnerObject@CInfoBarHostModule@@UAGJPAPAUIUnknown@@@Z @ 0x698F34C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698F34D1 (--$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1-g_szInfoBarHostModuleInner@@3Q.c)
 */

int __stdcall CInfoBarHostModule::CreateInnerObject(CInfoBarHostModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const * const g_szInfoBarHostModuleInner>((void **)ppv);
}
