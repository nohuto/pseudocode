/*
 * XREFs of ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460
 * Callers:
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1DDD (-_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@App.c)
 *     ?GetItem@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAUIImmersiveMonitor@@AAV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@@Z @ 0x101D523C (-GetItem@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$CDef.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveMonitor@@ABV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PAV345@@Z @ 0x101D58FD (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@.c)
 *     ?_LoadRequest@CAuthenticationManager@@AAEJXZ @ 0x102029BF (-_LoadRequest@CAuthenticationManager@@AAEJXZ.c)
 *     ?GetEndpointSessions@AppList@GamingAudio@@AAEXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x10278E3C (-GetEndpointSessions@AppList@GamingAudio@@AAEXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z @ 0x102C6C47 (-RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x102CC318 (-ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Des.c)
 *     ?SetPrintTask@CDevicesFlow@@UAGJPAUIUnknown@@@Z @ 0x1036F3D0 (-SetPrintTask@CDevicesFlow@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(int *this, int *a2)
{
  int v3; // eax
  int v4; // esi
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  v4 = *a2;
  if ( *this != *a2 )
  {
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v3 = *this;
    }
    v6 = v3;
    *this = v4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  return this;
}
