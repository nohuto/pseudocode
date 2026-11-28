/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242BC5
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242C3E (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServicePro_ea_10242C3E.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@123@ABU_GUID@@PAPAX@Z @ 0x101352E1 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscovery.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x101358F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryE.c)
 *     ??0CDevicesFlowExperienceManager@@QAE@XZ @ 0x10242C65 (--0CDevicesFlowExperienceManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QAEJPAUIServiceProvider@@PBG@Z @ 0x102431CB (-RuntimeClassInitialize@CDevicesFlowExperienceManager@@QAEJPAUIServiceProvider@@PBG@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
        _DWORD *a1,
        struct IServiceProvider **a2,
        LPCWCH lpString1)
{
  CDevicesFlowExperienceManager *v5; // eax
  int v6; // edi
  CDevicesFlowExperienceManager *v7; // esi

  *a1 = 0;
  v5 = (CDevicesFlowExperienceManager *)operator new(0x3Cu);
  if ( !v5 )
    return -2147024882;
  v7 = CDevicesFlowExperienceManager::CDevicesFlowExperienceManager(v5);
  v6 = CDevicesFlowExperienceManager::RuntimeClassInitialize(v7, *a2, lpString1);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>>(
           (int)v7,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release((volatile signed __int32 *)v7);
  return v6;
}
