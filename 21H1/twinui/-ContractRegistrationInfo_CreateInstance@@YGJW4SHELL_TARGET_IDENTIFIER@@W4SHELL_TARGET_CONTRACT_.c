/*
 * XREFs of ?ContractRegistrationInfo_CreateInstance@@YGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@KABU_GUID@@PAPAX@Z @ 0x1009E509
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z @ 0x1009E420 (-RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 * Callees:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Details@WRL@Microsoft@@YGJPAPAUIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIFIER@@AAW4SHELL_TARGET_CONTRACT_FLAGS@@AAPAUIShellTargetingContractNotification@@AAK@Z @ 0x1009E585 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AAW4SHELL_TARGET_IDENTIF.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1009E620 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContract.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall ContractRegistrationInfo_CreateInstance(int a1, int a2, char a3, char a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // edi
  void *v7; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, _DWORD **, GUID *, _DWORD *); // esi
  void *Interface; // eax
  unsigned int v12; // [esp+0h] [ebp-14h]
  const char *v13; // [esp+4h] [ebp-10h]
  int v15; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v16; // [esp+10h] [ebp-4h] BYREF

  v16 = 0;
  v6 = a6;
  v15 = a2;
  *a6 = 0;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v16);
  v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
                 &v15,
                 &a3,
                 &a4);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      v7,
      v12,
      v13,
      a1);
  }
  else
  {
    v9 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v16;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
                            v16,
                            &_GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                            v6);
    else
      Interface = (void *)v9(**v16, v16, &_GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, v6);
    v8 = Interface;
    if ( (int)Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        Interface,
        v12,
        v13,
        a1);
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v16);
  return v8;
}
