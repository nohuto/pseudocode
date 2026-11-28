/*
 * XREFs of ?LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@ABU_GUID@@PAPAX@Z @ 0x100EAEE4
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncherContract@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A28D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncher.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YGJPAPAVLauncherContract@@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Z @ 0x100EB67E (--$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveM.c)
 *     ?InternalRelease@?$ComPtr@VLauncherContract@@@WRL@Microsoft@@IAEKXZ @ 0x10124269 (-InternalRelease@-$ComPtr@VLauncherContract@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__userpurge LauncherContract_CreateInstance@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellTargetingContractManager *a3,
        struct IImmersiveMonitorManager *a4,
        const struct _GUID *a5,
        void **a6)
{
  void *v6; // eax
  void *v7; // esi
  int (__stdcall *v8)(int, int, int); // esi
  void *Interface; // eax
  unsigned int v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  int v14; // [esp+Ch] [ebp-8h] BYREF
  int (__stdcall ***v15)(int, int, int); // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v15 = 0;
  v14 = a1;
  *(_DWORD *)a4 = 0;
  Microsoft::WRL::ComPtr<LauncherContract>::InternalRelease(&v15);
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(&v14);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      114,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      v6,
      v11,
      v12,
      a2);
  }
  else
  {
    v8 = **v15;
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILauncherContract,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILauncherContract,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface(
                            (int)v15,
                            (int)&_GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                            (int)a4);
    else
      Interface = (void *)((int (__thiscall *)(int (__stdcall *)(int, int, int), int (__stdcall ***)(int, int, int), GUID *, struct IImmersiveMonitorManager *))v8)(
                            **v15,
                            v15,
                            &_GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                            a4);
    v7 = Interface;
    if ( (int)Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        115,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        Interface,
        v11,
        v12,
        a2);
  }
  Microsoft::WRL::ComPtr<LauncherContract>::InternalRelease(&v15);
  return v7;
}
