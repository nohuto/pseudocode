/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ @ 0x100A29A3
 * Callers:
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CG_NXZ @ 0x100A2998 (-StaticInitialize@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CG_NXZ.c)
 *     _DllCanUnloadNow@0 @ 0x100AAF60 (_DllCanUnloadNow@0.c)
 *     _DllGetActivationFactory@8 @ 0x100AE6F0 (_DllGetActivationFactory@8.c)
 *     _DllGetClassObject@12 @ 0x100CAD70 (_DllGetClassObject@12.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470 (-CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     _DllAddRef@0 @ 0x1011801C (_DllAddRef@0.c)
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 *     ??0DevicesFlowExperienceFlowCF@@QAE@XZ @ 0x10357172 (--0DevicesFlowExperienceFlowCF@@QAE@XZ.c)
 *     ??1DevicesFlowExperienceFlowCF@@EAE@XZ @ 0x103571BD (--1DevicesFlowExperienceFlowCF@@EAE@XZ.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QAE@XZ @ 0x10357AB6 (--0AvailableNetworksExperienceFlowCF@@QAE@XZ.c)
 *     ??1AvailableNetworksExperienceFlowCF@@EAE@XZ @ 0x10357B01 (--1AvailableNetworksExperienceFlowCF@@EAE@XZ.c)
 * Callees:
 *     <none>
 */

int *Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create()
{
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    _lambda_962b94425589bcf627022e409ea9f89c_::_lambda_invoker_stdcall_,
    0,
    0);
  byte_1043C24C = 1;
  return &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
}
