/*
 * XREFs of ?CreateInnerObject@CCommandModule@@UAGJPAPAUIUnknown@@@Z @ 0x698DC890
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DC8A1 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 */

int __stdcall CCommandModule::CreateInnerObject(CCommandModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CCommandModuleInner,&unsigned short const * const g_szFolderBandModuleInner>((void **)ppv);
}
