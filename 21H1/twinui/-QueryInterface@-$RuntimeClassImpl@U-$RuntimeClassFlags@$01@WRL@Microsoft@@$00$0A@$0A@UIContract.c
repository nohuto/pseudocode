/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1009E620
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@KABU_GUID@@PAPAX@Z @ 0x1009E509 (-ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Details@WRL@Microsoft@@YGJPAPAUIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Z @ 0x1009E585 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIF.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x101619F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101619F0.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x1009E637 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegist.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>>(
           a1,
           a2,
           a3);
}
