/*
 * XREFs of ??0ContractRegisterInfo@@QAE@XZ @ 0x1009E757
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Details@WRL@Microsoft@@YGJPAPAUIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Z @ 0x1009E585 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIF.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIContractRegistrationInfo@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1009E794 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIContractRegistrationInfo@@VFtmBase@2.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

ContractRegisterInfo *__thiscall ContractRegisterInfo::ContractRegisterInfo(ContractRegisterInfo *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContractRegistrationInfo,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &ContractRegisterInfo::`vftable'{for `IContractRegistrationInfo'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}
