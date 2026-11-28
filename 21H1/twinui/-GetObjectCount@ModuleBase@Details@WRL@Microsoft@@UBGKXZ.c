/*
 * XREFs of ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ @ 0x100AAF90
 * Callers:
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x1009E009 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 *     _DllCanUnloadNow@0 @ 0x100AAF60 (_DllCanUnloadNow@0.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Microsoft::WRL::Details::ModuleBase::GetObjectCount(Microsoft::WRL::Details::ModuleBase *this)
{
  return Microsoft::WRL::Details::ModuleBase::objectCount_;
}
