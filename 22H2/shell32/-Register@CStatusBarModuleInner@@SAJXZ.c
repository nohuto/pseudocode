/*
 * XREFs of ?Register@CStatusBarModuleInner@@SAJXZ @ 0x180029000
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A34F0 (-Register@-$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V-$StandardCreator@VCStatusBarM.c)
 */

__int64 CStatusBarModuleInner::Register(void)
{
  return DirectUI::ClassInfo<CStatusBarModuleInner,CElementWithSite,DirectUI::StandardCreator<CStatusBarModuleInner>>::Register();
}
