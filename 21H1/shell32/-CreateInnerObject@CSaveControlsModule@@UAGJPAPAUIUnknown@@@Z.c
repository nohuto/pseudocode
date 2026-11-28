/*
 * XREFs of ?CreateInnerObject@CSaveControlsModule@@UAGJPAPAUIUnknown@@@Z @ 0x698F5800
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698F5811 (--$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1-g_szSaveControlsModuleInner@@.c)
 */

int __stdcall CSaveControlsModule::CreateInnerObject(CSaveControlsModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CSaveControlsModuleInner,&unsigned short const * const g_szSaveControlsModuleInner>((void **)ppv);
}
