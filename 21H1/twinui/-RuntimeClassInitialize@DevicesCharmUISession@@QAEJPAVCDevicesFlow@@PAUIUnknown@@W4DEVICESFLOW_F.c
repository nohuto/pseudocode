/*
 * XREFs of ?RuntimeClassInitialize@DevicesCharmUISession@@QAEJPAVCDevicesFlow@@PAUIUnknown@@W4DEVICESFLOW_FLAGS@@@Z @ 0x10149D50
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVDevicesCharmUISession@@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149C9F (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FL.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1036F1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAct_ea_1036F1C0.c)
 */

int __thiscall DevicesCharmUISession::RuntimeClassInitialize(int this, int a2, CFileExtensionVector *a3, int a4)
{
  int v5; // eax

  v5 = *(_DWORD *)(this + 36);
  if ( v5 != a2 )
  {
    if ( a2 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(a2 + 52));
      v5 = *(_DWORD *)(this + 36);
    }
    *(_DWORD *)(this + 36) = a2;
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Release(v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)(this + 40), a3);
  *(_DWORD *)(this + 44) = a4;
  return 0;
}
