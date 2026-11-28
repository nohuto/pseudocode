/*
 * XREFs of ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Details@WRL@Microsoft@@YGJPAPAUIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Z @ 0x1009E585
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@KABU_GUID@@PAPAX@Z @ 0x1009E509 (-ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1009E620 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContract.c)
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QAEJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@K@Z @ 0x1009E68E (-RuntimeClassInitialize@ContractRegisterInfo@@QAEJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONT.c)
 *     ??0ContractRegisterInfo@@QAE@XZ @ 0x1009E757 (--0ContractRegisterInfo@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009F810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistr.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  ContractRegisterInfo *v7; // eax
  ContractRegisterInfo *v8; // esi
  int v9; // edi
  int Interface; // eax
  int (__stdcall *v11)(_DWORD); // ebx

  *a1 = 0;
  v7 = (ContractRegisterInfo *)operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v7 )
    return -2147024882;
  v8 = ContractRegisterInfo::ContractRegisterInfo(v7);
  v9 = ContractRegisterInfo::RuntimeClassInitialize(v8, *a2, *a3, *a4, *a5);
  if ( v9 >= 0 )
  {
    if ( **(_DWORD (__stdcall ***)(_DWORD, _DWORD, _DWORD))v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
                    v8,
                    &_GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                    a1);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, ContractRegisterInfo *, GUID *, _DWORD *))v8)(
                    **(_DWORD **)v8,
                    v8,
                    &_GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                    a1);
    v9 = Interface;
  }
  if ( v8 )
  {
    v11 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v8 + 8);
    if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(v8);
    else
      ((void (__thiscall *)(_DWORD, ContractRegisterInfo *))v11)(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v9;
}
