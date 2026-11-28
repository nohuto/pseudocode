/*
 * XREFs of ?CreateInnerObject@CStatusBarModule@@UAGJPAPAUIUnknown@@@Z @ 0x698DC5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DC5F1 (--$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1-g_szStatusBarModuleInner@@3QBGB@.c)
 */

int __stdcall CStatusBarModule::CreateInnerObject(CStatusBarModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CStatusBarModuleInner,&unsigned short const * const g_szStatusBarModuleInner>((void **)ppv);
}
