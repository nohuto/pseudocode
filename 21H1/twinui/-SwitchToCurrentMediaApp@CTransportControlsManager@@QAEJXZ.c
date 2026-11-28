/*
 * XREFs of ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE
 * Callers:
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C5114 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??0?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100CB7F3 (--0-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?SetStopResult@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x10287512 (-SetStopResult@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z @ 0x103C2ADC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C73A1 (shell--TaskScheduler--AddTask__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows--Internal--Nativ.c)
 *     ??4?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@ABV01@@Z @ 0x103C7D01 (--4-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103C80BB (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QAEXXZ @ 0x103C8EBC (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QAEXXZ.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QAEXPBGJ@Z @ 0x103C90A0 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QAEXPBGJ@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z @ 0x103CA375 (-_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z.c)
 *     ?_GetSessionWindow@CTransportControlsManager@@AAEJPAPAUHWND__@@@Z @ 0x103CAB4E (-_GetSessionWindow@CTransportControlsManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x103CB28C (-reset@-$shared_object@V-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProv_ea_103CB28C.c)
 */

int __thiscall CTransportControlsManager::SwitchToCurrentMediaApp(CTransportControlsManager *this)
{
  int v2; // ecx
  int AppUserModelId; // esi
  int v4; // ecx
  int v5; // eax
  _QWORD **v6; // eax
  _QWORD **v7; // eax
  HWND v9; // [esp+10h] [ebp-1A0h] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-19Ch] BYREF
  int v11; // [esp+18h] [ebp-198h]
  int v12; // [esp+1Ch] [ebp-194h]
  HWND v13; // [esp+20h] [ebp-190h] BYREF
  void **v14; // [esp+24h] [ebp-18Ch] BYREF
  _BYTE v15[12]; // [esp+28h] [ebp-188h] BYREF
  int v16; // [esp+34h] [ebp-17Ch]
  char *v17; // [esp+3Ch] [ebp-174h]
  char v18[8]; // [esp+40h] [ebp-170h] BYREF
  GUID v19; // [esp+48h] [ebp-168h] BYREF
  _BYTE v20[104]; // [esp+68h] [ebp-148h] BYREF
  volatile signed __int32 *v21; // [esp+D0h] [ebp-E0h] BYREF
  int v22; // [esp+DCh] [ebp-D4h] BYREF
  void **v23; // [esp+E0h] [ebp-D0h] BYREF
  _BYTE v24[12]; // [esp+E4h] [ebp-CCh] BYREF
  int v25; // [esp+F0h] [ebp-C0h]
  char *v26; // [esp+F8h] [ebp-B8h]
  char v27[8]; // [esp+FCh] [ebp-B4h] BYREF
  GUID v28; // [esp+104h] [ebp-ACh] BYREF
  _BYTE v29[104]; // [esp+124h] [ebp-8Ch] BYREF
  volatile signed __int32 *v30; // [esp+18Ch] [ebp-24h] BYREF
  _DWORD v31[5]; // [esp+198h] [ebp-18h] BYREF
  int v32; // [esp+1ACh] [ebp-4h]

  v23 = &wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)&v23,
    (struct wil::CallContextInfo *)v29,
    0);
  v26 = v27;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>(
    v27,
    (int)"MTCUIMetadataPressed");
  v31[0] = 0;
  v23 = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  MTCUITelemetry::MTCUIMetadataPressed::StartActivity((MTCUITelemetry::MTCUIMetadataPressed *)&v23);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  v11 = -1;
  v12 = -1;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId(this, &v10);
  if ( AppUserModelId >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v10) )
      goto LABEL_8;
    AppUserModelId = CTransportControlsManager::_GetSessionWindow(this, &v9);
    if ( AppUserModelId >= 0 )
    {
      v13 = v9;
      v14 = &wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v15,
        (struct wil::details::IFailureCallback *)&v14,
        0,
        1);
      v17 = v18;
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>(
        v18,
        0);
      v22 = 0;
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(&v14, &v23);
      v14 = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
      v5 = shell::TaskScheduler::AddTask__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
             *((_DWORD ***)this + 17),
             v4,
             (int)&v10,
             (int)&v13);
      v14 = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
      AppUserModelId = v5;
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
      wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
      v32 = 0;
      wil::details::shared_buffer::reset(&v21);
      v32 = -1;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
      if ( *(_DWORD *)v18 == 1 )
      {
        *(_DWORD *)v18 = 2;
        v6 = (_QWORD **)wil::details::static_lazy<MTCUILogging>::get(_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_::_lambda_invoker_cdecl_);
        _tlgWriteActivityAutoStop<70368744177664,5>(v6[1], &v19);
      }
      *(_DWORD *)v18 = 3;
      if ( v16 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
LABEL_8:
      if ( AppUserModelId >= 0 )
        goto LABEL_10;
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    &v23,
    AppUserModelId,
    v2);
  MTCUITelemetry::MTCUIMetadataPressed::Stop((MTCUITelemetry::MTCUIMetadataPressed *)&v23, v10, 0);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  v23 = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v31);
  v32 = 1;
  wil::details::shared_buffer::reset(&v30);
  v32 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( *(_DWORD *)v27 == 1 )
  {
    *(_DWORD *)v27 = 2;
    v7 = (_QWORD **)wil::details::static_lazy<MTCUILogging>::get(_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(v7[1], &v28);
  }
  *(_DWORD *)v27 = 3;
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  return AppUserModelId;
}
