/*
 * XREFs of ?_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z @ 0x1036F502
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036F6F4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?GetCharmFlowSession@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x1036EE20 (-GetCharmFlowSession@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z @ 0x1036FDF7 (-LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037167F (-GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z.c)
 */

int __thiscall CDevicesFlow::_CreateAndInitializeProjectPage(CDevicesFlow *this, bool *a2)
{
  int CharmFlowSession; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // esi
  int v7; // esi
  unsigned __int16 *v9; // [esp+0h] [ebp-2Ch]
  bool v10; // [esp+4h] [ebp-28h]
  _DWORD *v11; // [esp+8h] [ebp-24h]
  int v12; // [esp+10h] [ebp-1Ch] BYREF
  int DevicesCharmProjectionManagerInstance; // [esp+14h] [ebp-18h]
  _BYTE v14[16]; // [esp+18h] [ebp-14h] BYREF

  *a2 = 1;
  v11 = (_DWORD *)((char *)this + 68);
  v12 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 17) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    CharmFlowSession = CDevicesFlow::GetCharmFlowSession(
                         (int)this + 12,
                         8,
                         (int)&_GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                         &v12);
    if ( CharmFlowSession < 0
      || (CharmFlowSession = (*(int (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v12 + 12))(
                               *(_DWORD *)(*(_DWORD *)v12 + 12),
                               v12,
                               *((_DWORD *)this + 16) != 0),
          DevicesCharmProjectionManagerInstance = CharmFlowSession,
          CharmFlowSession < 0) )
    {
      v6 = CharmFlowSession;
    }
    else if ( (*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 20))(
                *(_DWORD *)(*(_DWORD *)v12 + 20),
                v12) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(
          12,
          (int)&WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
      v6 = DevicesCharmProjectionManagerInstance;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectCharm_Project_Start,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v14);
      *a2 = 0;
      v6 = LaunchDisplaySwitchUI(0, v9, v10);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectCharm_Project_Stop,
          v5,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v14);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          McTemplateU0q_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_Stop,
            0);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            McTemplateU0q_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Stop,
              0);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance((struct IDevicesCharmProjectionManager **)v9);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      v7 = v12;
      DevicesCharmProjectionManagerInstance = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 12))(
                                                *(_DWORD *)(*(_DWORD *)v12 + 12),
                                                v12);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 32))(*(_DWORD *)(*(_DWORD *)v7 + 32), v7);
        (*(void (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD))(*(_DWORD *)v7 + 36))(
          *(_DWORD *)(*(_DWORD *)v7 + 36),
          v7,
          *v11,
          1,
          0);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7);
      }
    }
    *a2 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    return DevicesCharmProjectionManagerInstance;
  }
  return v6;
}
