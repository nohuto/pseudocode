/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     ??0AC_CLOSE_INFO@@QAE@PAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@W4AppCrusherCloseResult@@_N@Z @ 0x1009CF4F (--0AC_CLOSE_INFO@@QAE@PAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCR.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009CFDD (-_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z @ 0x1009D77A (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXJ_N@Z @ 0x1009D84B (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXJ_N@Z.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009D970 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009D9D3 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4 (-_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1009DF36 (-_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcher.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C5D8 (ShellPositionerHelpers--PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x101B1092 (--_GRefAndObject@-$shared_object@V-$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Provider@AppCloselogging@@SGQBU_tlgProvider_t@@XZ @ 0x101B21BA (-Provider@AppCloselogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z @ 0x101B2FD7 (-_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z.c)
 */

int __stdcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IImmersiveApplication *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  IUnknown **v6; // esi
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  const struct _tlgProvider_t *v12; // eax
  int v14; // eax
  IUnknown *v15; // ecx
  struct IUnknown *v16; // [esp+0h] [ebp-120h]
  struct IImmersiveApplication *v17; // [esp+4h] [ebp-11Ch]
  struct IApplicationView **v18; // [esp+8h] [ebp-118h]
  _DWORD v19[5]; // [esp+10h] [ebp-110h] BYREF
  char v20; // [esp+24h] [ebp-FCh]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+28h] [ebp-F8h]
  int v22; // [esp+2Ch] [ebp-F4h]
  int v23; // [esp+30h] [ebp-F0h] BYREF
  struct IImmersiveApplication *v24; // [esp+34h] [ebp-ECh]
  int v25; // [esp+38h] [ebp-E8h] BYREF
  void *ppvOut; // [esp+3Ch] [ebp-E4h] BYREF
  int v27; // [esp+40h] [ebp-E0h] BYREF
  CAppCrusher *v28; // [esp+44h] [ebp-DCh]
  char v29[7]; // [esp+48h] [ebp-D8h] BYREF
  char v30; // [esp+4Fh] [ebp-D1h]
  void **v31; // [esp+50h] [ebp-D0h] BYREF
  _BYTE v32[12]; // [esp+54h] [ebp-CCh] BYREF
  int v33; // [esp+60h] [ebp-C0h]
  int v34; // [esp+6Ch] [ebp-B4h]
  _BYTE v35[32]; // [esp+74h] [ebp-ACh] BYREF
  _BYTE v36[104]; // [esp+94h] [ebp-8Ch] BYREF
  _BYTE v37[12]; // [esp+FCh] [ebp-24h] BYREF
  volatile signed __int32 *v38; // [esp+108h] [ebp-18h]
  int v39; // [esp+11Ch] [ebp-4h]
  unsigned int v40; // [esp+138h] [ebp+18h]

  v6 = a1;
  v28 = (CAppCrusher *)a1;
  v24 = a2;
  lpCriticalSection = a1 != 0 ? (LPCRITICAL_SECTION)(a1 + 16) : 0;
  v22 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(lpCriticalSection);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v31,
    (int)"ShellAppCrusherCloseApp",
    v7);
  v31 = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity((AppCloseTelemetry::ShellAppCrusherCloseApp *)&v31, a6);
  CAppCrusher::_PreAppClosing(a1, (_DWORD **)a2, v8, &v23, v29);
  AC_CLOSE_INFO::AC_CLOSE_INFO(v19, (int)a2, a3, a4, a5, v23, v29[0]);
  v9 = CAppCrusher::_HandleConfirmAppClose((CAppCrusher *)a1, a2, a5, a6);
  v10 = v9;
  if ( v9 == -2147483638 )
  {
    v10 = 0;
LABEL_3:
    v29[0] = 0;
    v11 = v10;
    goto LABEL_4;
  }
  if ( v9 >= 0 )
  {
    v27 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    if ( ApplicationViewHelpers::GetViewForApplication((int)v24, a1[4], (ApplicationViewHelpers *)&v27, v16, v17, v18) >= 0 )
    {
      if ( (a5 & 1) != 0
        || (v14 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v27 + 44))(
                    *(_DWORD *)(*(_DWORD *)v27 + 44),
                    v27,
                    v29),
            v6 = (IUnknown **)v28,
            v14 < 0)
        || (v30 = 1, !*(_DWORD *)v29) )
      {
        v30 = 0;
      }
      v25 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v25);
      v15 = v6[4];
      LOBYTE(ppvOut) = v30;
      ShellPositionerHelpers::PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___(v15, (int)&v25);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v25);
    }
    if ( v23 != 2 && v23 != 1 )
      goto LABEL_36;
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(v6[4], &guidService, &_GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) < 0 )
    {
LABEL_35:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
LABEL_36:
      if ( v10 >= 0 )
        v10 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)v6, (struct AC_CLOSE_INFO *)v19);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      goto LABEL_39;
    }
    v40 = (a5 & 0x20 | 0xCu) >> 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, unsigned int, char *))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           v24,
           v40,
           v29) == -2147483638 )
    {
      if ( (*(_DWORD *)v29 & 0x20F4E) != 0 )
      {
        v6 = (IUnknown **)v28;
        v10 = CAppCrusher::_ShowPopup(v28, *(_DWORD *)v29, v19);
        if ( v10 >= 0 )
        {
          v10 = -2147483638;
          goto LABEL_35;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
        v19[1] = 10;
        v19[2] = 11;
        v19[3] = 0;
        v19[4] = 0;
        v20 = 0;
LABEL_33:
        if ( v10 >= 0 )
          CAppCrusher::_PerformPostTerminationTasks((CAppCrusher *)v6, v24, 0);
        goto LABEL_35;
      }
      (*(void (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, unsigned int, _DWORD))(*(_DWORD *)ppvOut + 12))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 12),
        ppvOut,
        v24,
        v40 & 0xFFFFFFFE,
        0);
    }
    v6 = (IUnknown **)v28;
    goto LABEL_33;
  }
LABEL_39:
  if ( v10 != -2147483638 )
    goto LABEL_3;
  v29[0] = 1;
  v11 = 0;
LABEL_4:
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)&v31, v11, v29[0]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  v31 = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v31);
  if ( v38 )
  {
    if ( !_InterlockedExchangeAdd(v38, 0xFFFFFFFF) && v38 )
      wil::details::shared_object<wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppCloselogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v38);
    v38 = 0;
  }
  v39 = 0;
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v37);
  v39 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v36);
  if ( v34 == 1 )
  {
    v34 = 2;
    v12 = AppCloselogging::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v12, v35);
  }
  v34 = 3;
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  if ( v22 >= 0 )
    LeaveCriticalSection(lpCriticalSection);
  return v10;
}
