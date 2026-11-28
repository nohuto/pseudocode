/*
 * XREFs of ?CreateInnerObject@CAppControlsModule@@UAGJPAPAUIUnknown@@@Z @ 0x698EE3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EE401 (--$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1-g_szAppControlsModuleInner@@3Q.c)
 */

int __stdcall CAppControlsModule::CreateInnerObject(CAppControlsModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CAppControlsModuleInner,&unsigned short const * const g_szAppControlsModuleInner>((void **)ppv);
}
