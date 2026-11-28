/*
 * XREFs of ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710
 * Callers:
 *     <none>
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@QAE_NXZ @ 0x1012CE41 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLo.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x101B45B2 (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_W.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x101B46E2 (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_.c)
 *     ??1?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@XZ @ 0x101B49D6 (--1-$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@XZ.c)
 *     ?Initialize@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5580 (-Initialize@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_T.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AAEX_N@Z @ 0x101B64A8 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AAEX_N@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::InitializeForShellExperience(
        int a1,
        GUID *a2,
        int a3,
        int a4,
        int a5)
{
  void *v5; // eax
  int v6; // esi
  int v8; // ecx
  int v9; // esi
  int *v10; // edi
  int v11; // ecx
  unsigned int v12; // [esp+0h] [ebp-98h]
  const char *v13; // [esp+4h] [ebp-94h]
  int v14; // [esp+8h] [ebp-90h]
  char v15; // [esp+Fh] [ebp-89h] BYREF
  bool v16[4]; // [esp+10h] [ebp-88h] BYREF
  int v17; // [esp+14h] [ebp-84h] BYREF
  void (__stdcall *v18)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+18h] [ebp-80h] BYREF
  int v19; // [esp+1Ch] [ebp-7Ch] BYREF
  void (__stdcall *v20)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+20h] [ebp-78h] BYREF
  _BYTE v21[4]; // [esp+24h] [ebp-74h] BYREF
  DWORD LastError; // [esp+28h] [ebp-70h]
  char v23; // [esp+2Ch] [ebp-6Ch] BYREF
  _DWORD Buffer[6]; // [esp+30h] [ebp-68h] BYREF
  _DWORD v25[2]; // [esp+48h] [ebp-50h] BYREF
  _DWORD v26[17]; // [esp+50h] [ebp-48h] BYREF
  int retaddr; // [esp+9Ch] [ebp+4h]

  *(_BYTE *)(a1 + 39) = 1;
  v5 = (void *)CHostedApplicationActivationManager::Initialize(a1 - 4, a2, a3, a4, a5);
  v6 = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      117,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      v5,
      v12,
      v13,
      v14);
    return v6;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetImpl'::`2'::impl);
  v26[0] = &off_1000B814;
  v26[1] = a1 - 24;
  v26[14] = v26;
  if ( wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
         v8,
         (int)v25,
         v8,
         (void (__thiscall ****)(void *, int))v16) < 0 )
    v9 = 0;
  else
    v9 = *(_DWORD *)v16;
  v10 = (int *)(a1 + 128);
  if ( (char *)(a1 + 128) != &v23 )
  {
    if ( *v10 )
    {
      v17 = *v10;
      v21[0] = 0;
      LastError = GetLastError();
      v18 = wil::details::delete_wnf_subscription_state;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v21);
    }
    *v10 = v9;
    v9 = 0;
  }
  if ( v9 )
  {
    v19 = v9;
    v20 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v19);
  }
  wistd::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::~function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>(v25);
  if ( !*v10 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      127,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (void *)0x8007000E,
      v12,
      v13,
      v14);
    return v6;
  }
  v15 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  if ( (wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(0, &v15, Buffer, 0) & 0x80000000) == 0 && v15 )
  {
    v11 = 0;
    while ( Buffer[v11] == *(&GUID_SPM_LOW_POWER_CS.Data1 + v11) )
    {
      if ( ++v11 == 4 )
      {
        v16[0] = 1;
        goto LABEL_22;
      }
    }
  }
  v16[0] = 0;
LABEL_22:
  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
    (CHostedApplicationActivationManager *)(a1 - 24),
    v16[0]);
  return 0;
}
