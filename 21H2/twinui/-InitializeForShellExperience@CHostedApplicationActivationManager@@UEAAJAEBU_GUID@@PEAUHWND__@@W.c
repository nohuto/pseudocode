/*
 * XREFs of ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18014D950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180041D78 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x18014C370 (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18014C500 (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PE.c)
 *     ??1?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@QEAA@XZ @ 0x18014C908 (--1-$function@$$A6AJPEAU-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@S.c)
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18014D730 (-Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAG.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014E1A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTi.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18014EC4C (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014ECD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::InitializeForShellExperience(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  bool v6; // di
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  ULONG v11; // r8d
  int wnf_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  wil::details *v14; // rcx
  __int64 **v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rax
  char v19[8]; // [rsp+30h] [rbp-81h] BYREF
  wil::details *v20; // [rsp+38h] [rbp-79h] BYREF
  __int128 v21; // [rsp+40h] [rbp-71h] BYREF
  __int64 v22; // [rsp+50h] [rbp-61h]
  _BYTE v23[8]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v24[15]; // [rsp+68h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v6 = 1;
  *(_BYTE *)(a1 + 99) = 1;
  v7 = CHostedApplicationActivationManager::Initialize(a1 - 8, a2, a3, a4, a5);
  if ( v7 < 0 )
  {
    v8 = 117LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetImpl'::`2'::impl);
  v24[0] = off_180460AC0;
  v24[1] = a1 - 48;
  v24[13] = v24;
  wnf_subscription = wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
                       v10,
                       (__int64)v23,
                       v11,
                       (__int64 **)&v20);
  v14 = 0LL;
  v15 = (__int64 **)(a1 + 240);
  if ( wnf_subscription >= 0 )
    v14 = v20;
  if ( v15 != (__int64 **)&v20 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details **)(a1 + 240),
      v14);
    v14 = 0LL;
  }
  if ( v14 )
    wil::details::delete_wnf_subscription_state(v14, v13);
  wistd::function<long (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::~function<long (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>((__int64)v23);
  if ( !*v15 )
  {
    v7 = -2147024882;
    v8 = 127LL;
    goto LABEL_3;
  }
  v19[0] = 0;
  v22 = 0LL;
  v21 = 0LL;
  if ( (int)wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(v16, v19, &v21, v17) < 0 || !v19[0] )
    goto LABEL_17;
  v18 = v21 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( (_QWORD)v21 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    v18 = *((_QWORD *)&v21 + 1) - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  if ( v18 )
LABEL_17:
    v6 = 0;
  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
    (CHostedApplicationActivationManager *)(a1 - 48),
    v6);
  return 0LL;
}
