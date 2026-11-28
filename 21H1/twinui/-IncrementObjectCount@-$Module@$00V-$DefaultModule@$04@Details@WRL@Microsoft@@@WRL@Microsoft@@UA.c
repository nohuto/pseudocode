/*
 * XREFs of ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x100D0BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(
        int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}
