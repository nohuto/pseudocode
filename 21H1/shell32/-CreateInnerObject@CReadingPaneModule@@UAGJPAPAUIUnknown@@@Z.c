/*
 * XREFs of ?CreateInnerObject@CReadingPaneModule@@UAGJPAPAUIUnknown@@@Z @ 0x698EC980
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1?g_szReadingPaneModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EC991 (--$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1-g_szReadingPaneModuleInner@@3Q.c)
 */

int __stdcall CReadingPaneModule::CreateInnerObject(CReadingPaneModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CReadingPaneModuleInner,&unsigned short const * const g_szReadingPaneModuleInner>((void **)ppv);
}
