/*
 * XREFs of ?CreateInnerObject@CControlPanelCategoryModule@@UAGJPAPAUIUnknown@@@Z @ 0x698EC0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EC0D1 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1-g_szControlPanelCateg.c)
 */

int __stdcall CControlPanelCategoryModule::CreateInnerObject(CControlPanelCategoryModule *this, struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CControlPanelCategoryModuleInner,&unsigned short const * const g_szControlPanelCategoryModuleInner>((void **)ppv);
}
