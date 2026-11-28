/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009F810
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Details@WRL@Microsoft@@YGJPAPAUIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Z @ 0x1009E585 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIF.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10161A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_10161A00.c)
 * Callees:
 *     ??_EContractRegisterInfo@@UAEPAXI@Z @ 0x1009F880 (--_EContractRegisterInfo@@UAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(
        ContractRegisterInfo *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(ContractRegisterInfo *__hidden, unsigned int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(ContractRegisterInfo *__hidden, unsigned int))(*(_DWORD *)a1 + 28);
      if ( v2 == ContractRegisterInfo::`vector deleting destructor' )
        ContractRegisterInfo::`vector deleting destructor'(a1, 1u);
      else
        v2(a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
