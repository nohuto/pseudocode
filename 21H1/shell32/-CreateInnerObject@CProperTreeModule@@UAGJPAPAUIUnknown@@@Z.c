/*
 * XREFs of ?CreateInnerObject@CProperTreeModule@@UAGJPAPAUIUnknown@@@Z @ 0x698C6210
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698C6221 (--$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1-g_szProperTreeModuleInner@@3QBG.c)
 */

int __stdcall CProperTreeModule::CreateInnerObject(CProperTreeModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const * const g_szProperTreeModuleInner>((void **)ppv);
}
