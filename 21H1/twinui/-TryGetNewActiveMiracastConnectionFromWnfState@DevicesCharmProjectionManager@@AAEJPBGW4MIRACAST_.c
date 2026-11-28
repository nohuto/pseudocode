/*
 * XREFs of ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PAPAVMiracastConnection@@@Z @ 0x10372864
 * Callers:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372CDD (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVMiracastConnection@@$$QAPAUIUnknown@@AAPBG@Z @ 0x10370A5D (--$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVM.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z @ 0x103D431F (-GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z.c)
 */

int __thiscall DevicesCharmProjectionManager::TryGetNewActiveMiracastConnectionFromWnfState(
        struct IUnknown *this,
        int a2,
        int a3,
        unsigned int a4,
        MiracastConnection **a5)
{
  int MiracastDeviceInterfaceIDFromDisplayName; // edi
  MiracastConnection *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-24h]
  unsigned __int16 **v10; // [esp+4h] [ebp-20h]
  const unsigned __int16 *v11; // [esp+Ch] [ebp-18h] BYREF
  int v12; // [esp+10h] [ebp-14h]
  int v13; // [esp+14h] [ebp-10h]
  struct IUnknown *v14; // [esp+18h] [ebp-Ch] BYREF
  const unsigned __int16 *v15; // [esp+1Ch] [ebp-8h] BYREF
  MiracastConnection *v16; // [esp+20h] [ebp-4h] BYREF

  v16 = 0;
  *a5 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  MiracastDeviceInterfaceIDFromDisplayName = GetMiracastDeviceInterfaceIDFromDisplayName(v9, v10);
  if ( MiracastDeviceInterfaceIDFromDisplayName >= 0 )
  {
    v15 = v11;
    v14 = this;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    MiracastDeviceInterfaceIDFromDisplayName = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const * &>(
                                                 &v16,
                                                 &v14,
                                                 &v15);
    if ( MiracastDeviceInterfaceIDFromDisplayName >= 0 )
    {
      if ( MiracastConnection::TryAttachConnection((int)v16, a3, a4) )
      {
        if ( (*(unsigned __int8 (__thiscall **)(_DWORD, MiracastConnection *))(*(_DWORD *)v16 + 28))(
               *(_DWORD *)(*(_DWORD *)v16 + 28),
               v16) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              56,
              (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25));
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_(
            55,
            (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25));
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(
          57,
          (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
      v7 = v16;
      v16 = 0;
      *a5 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  return MiracastDeviceInterfaceIDFromDisplayName;
}
