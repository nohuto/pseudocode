/*
 * XREFs of ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ @ 0x699567E0
 * Callers:
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x699566F0 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 *     _DllCanUnloadNow@0 @ 0x699567B0 (_DllCanUnloadNow@0.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Microsoft::WRL::Details::ModuleBase::GetObjectCount(Microsoft::WRL::Details::ModuleBase *this)
{
  return Microsoft::WRL::Details::ModuleBase::objectCount_;
}
