/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ @ 0x6995969A
 * Callers:
 *     _DllCanUnloadNow@0 @ 0x699567B0 (_DllCanUnloadNow@0.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CG_NXZ @ 0x6995968F (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CG_NXZ.c)
 *     _DllGetActivationFactory@8 @ 0x69A1E8B0 (_DllGetActivationFactory@8.c)
 * Callees:
 *     <none>
 */

int *Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create()
{
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
    _lambda_3bc8fd1c8a33b33b192fdb3aab8a6e20_::_lambda_invoker_stdcall_,
    0,
    0);
  byte_69D447B8 = 1;
  return &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_;
}
