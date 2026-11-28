/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z @ 0x104033D0 (-_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?CcdGetDisplayProjectionMode@@YG?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1011BE16 (-CcdGetDisplayProjectionMode@@YG-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?_IsEmpty@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x1039D77F (-_IsEmpty@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ??0?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x104020C5 (--0-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VDisp.c)
 *     ?Destroy@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x104023CE (-Destroy@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Provider@DisplayLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10402AD3 (-Provider@DisplayLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QAEXXZ @ 0x10402CD0 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10402D49 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QAEXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x10402FBE (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QAEXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CH.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z @ 0x10403089 (-_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AAE_NPBG@Z @ 0x104046F7 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AAE_NPBG@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10404D26 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __thiscall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        DevicesUI *this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        unsigned int a4,
        struct DeviceDisplayItem *a5)
{
  unsigned __int16 *v6; // esi
  int v7; // edi
  __int32 v8; // eax
  __int32 v9; // eax
  __int32 v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // esi
  const struct _tlgProvider_t *v14; // eax
  int v15; // [esp-4h] [ebp-E4h]
  void **v16; // [esp+10h] [ebp-D0h] BYREF
  _BYTE v17[12]; // [esp+14h] [ebp-CCh] BYREF
  int v18; // [esp+20h] [ebp-C0h]
  char *v19; // [esp+28h] [ebp-B8h]
  char v20[8]; // [esp+2Ch] [ebp-B4h] BYREF
  GUID v21; // [esp+34h] [ebp-ACh] BYREF
  _BYTE v22[104]; // [esp+54h] [ebp-8Ch] BYREF
  volatile signed __int32 *v23; // [esp+BCh] [ebp-24h] BYREF
  int v24[5]; // [esp+C8h] [ebp-18h] BYREF
  int v25; // [esp+DCh] [ebp-4h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      24,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (const unsigned __int16 *)a5 + 8);
  }
  v6 = (unsigned __int16 *)((char *)a5 + 16);
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(this, (const unsigned __int16 *)a5 + 8) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        25,
        (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    DevicesUI::_BeginProjectDeviceRePair((HINSTANCE)this, v6);
    return;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 115) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        26,
        (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    v7 = 0;
    v8 = CcdGetDisplayProjectionMode() - 1;
    if ( !v8 )
    {
      v7 = 1;
      goto LABEL_25;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        if ( v10 != 4 )
        {
LABEL_25:
          v16 = &wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
          wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
            (wil::details::ThreadFailureCallbackHolder *)v17,
            (struct wil::details::IFailureCallback *)&v16,
            (struct wil::CallContextInfo *)v22,
            0);
          v19 = v20;
          wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>(
            v20,
            v11);
          v24[0] = 0;
          v16 = &DisplayTelemetry::TopologyChangeActivity::`vftable';
          DisplayTelemetry::TopologyChangeActivity::StartActivity((DisplayTelemetry::TopologyChangeActivity *)&v16);
          v13 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 113) + 56))(
                  *(_DWORD *)(**((_DWORD **)this + 113) + 56),
                  *((_DWORD *)this + 113),
                  v6);
          if ( v13 >= 0 )
            DevicesUI::_HandleProjectConnectionChanged((HINSTANCE)this);
          DisplayTelemetry::TopologyChangeActivity::TopologyChange(v13, v7, v12, v12);
          wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (int)&v16,
            v13);
          v16 = &DisplayTelemetry::TopologyChangeActivity::`vftable';
          wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
          wil::details::shared_object<wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
          v25 = 0;
          wil::details::shared_buffer::reset(&v23);
          v25 = -1;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
          if ( *(_DWORD *)v20 == 1 )
          {
            *(_DWORD *)v20 = 2;
            v14 = DisplayLogging::Provider();
            _tlgWriteActivityAutoStop<70368744177664,5>(v14, &v21);
          }
          *(_DWORD *)v20 = 3;
          if ( v18 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
          return;
        }
        v15 = 4;
      }
      else
      {
        v15 = 3;
      }
    }
    else
    {
      v15 = 2;
    }
    v7 = v15;
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      27,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
}
