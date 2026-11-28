/*
 * XREFs of ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x18037E424
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18037E680 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180131BD4 (McTemplateU0q_EventWriteTransfer.c)
 *     WPP_SF_ @ 0x18016CBBC (WPP_SF_.c)
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D920 (-GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x18037F0D8 (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180380F5C (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateAndInitializeProjectPage(CDevicesFlow *this, bool *a2)
{
  _WORD *v2; // rax
  int DevicesCharmProjectionManagerInstance; // edi
  struct IDevicesCharmProjectionManager *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  struct IDevicesCharmProjectionManager *v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 1;
  v2 = (_WORD *)*((_QWORD *)this + 13);
  if ( v2 && *v2 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance(&v12);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      v6 = v12;
      DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v12 + 24LL))(v12);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v6 + 64LL))(v6);
        LOBYTE(v7) = 1;
        (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 72LL))(
          v6,
          *((_QWORD *)this + 13),
          v7,
          0LL);
        (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v6 + 32LL))(v6);
      }
    }
    *a2 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    DevicesCharmProjectionManagerInstance = CDevicesFlow::GetCharmFlowSession(
                                              (__int64)this + 24,
                                              8,
                                              (__int64)&GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                                              &v12);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      LOBYTE(v8) = *((_DWORD *)this + 24) != 0;
      DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(struct IDevicesCharmProjectionManager *, __int64))(*(_QWORD *)v12 + 24LL))(
                                                v12,
                                                v8);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v12 + 40LL))(v12) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCu,
              (__int64)&WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids);
          }
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectCharm_Project_Start,
              v9,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v13);
          *a2 = 0;
          DevicesCharmProjectionManagerInstance = LaunchDisplaySwitchUI(*((struct IPopupBase **)this + 35), 0LL, 0);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectCharm_Project_Stop,
              v10,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v13);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Stop, 0LL);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ConnectCharm_DisplayUI_EndToEnd_Stop,
                  0LL);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
