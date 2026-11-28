/*
 * XREFs of ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49
 * Callers:
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJXZ @ 0x10371410 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJXZ.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConnectionState@@@Z @ 0x10371781 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConne.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z @ 0x103722B0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z.c)
 *     ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0 (-Startup@DevicesCharmProjectionManager@@UAGJXZ.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372CDD (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConnectionState@@@Z @ 0x10371781 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConne.c)
 *     ?Shutdown@MiracastConnection@@QAEXXZ @ 0x10372135 (-Shutdown@MiracastConnection@@QAEXXZ.c)
 *     _WPP_SF_qq@24 @ 0x10372FD2 (_WPP_SF_qq@24.c)
 */

void __thiscall DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
        DevicesCharmProjectionManager *this,
        struct MiracastConnection *a2)
{
  MiracastConnection *v3; // ecx
  int v4; // ecx
  int v5; // eax
  struct MiracastConnection *v6; // [esp+Ch] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 12), *((_DWORD *)this + 14), (char)a2);
  }
  v3 = (MiracastConnection *)*((_DWORD *)this + 14);
  if ( v3 )
    MiracastConnection::Shutdown(v3);
  if ( *((struct MiracastConnection **)this + 14) != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
    v6 = (struct MiracastConnection *)*((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = a2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  }
  v4 = *((_DWORD *)this + 14);
  *((_BYTE *)this + 60) = 0;
  if ( v4 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4);
    DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((int)this, v5);
  }
}
