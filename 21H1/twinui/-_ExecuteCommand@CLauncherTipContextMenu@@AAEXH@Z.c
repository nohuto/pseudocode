/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z @ 0x100AE2A8 (--0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100CB7F3 (--0-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ActivitiesInShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10142488 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ActivitiesInShell@@@details@wil@@QAEX_NW4.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x102B8D61 (shell--TaskScheduler--AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLaunc.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102B90BD (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_102B90BD.c)
 *     ??4?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@ABV01@@Z @ 0x102B92EA (--4-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102B985C (-Destroy@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Provider@LauncherTelemetryLogging@@SGQBU_tlgProvider_t@@XZ @ 0x102BA125 (-Provider@LauncherTelemetryLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QAEXPBG@Z @ 0x102BA5E2 (-StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QAEXPBG@Z.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0B35 (-_EnsureScheduler@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0BF8 (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AAE_NXZ @ 0x102C1A46 (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AAE_NXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102C1CCD (-reset@-$shared_object@V-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag__ea_102C1CCD.c)
 *     ?LaunchCortanaApp@@YGJPBGW4CortanaAppLaunchType@@_N@Z @ 0x103E10B6 (-LaunchCortanaApp@@YGJPBGW4CortanaAppLaunchType@@_N@Z.c)
 */

void __thiscall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int a2)
{
  void *v3; // esi
  const unsigned __int16 *v4; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  bool v8; // zf
  int v9; // ecx
  const struct _tlgProvider_t *v10; // eax
  const struct _tlgProvider_t *v11; // eax
  void *v12; // [esp+10h] [ebp-1BCh] BYREF
  void *ppvOut; // [esp+14h] [ebp-1B8h] BYREF
  char v14; // [esp+1Bh] [ebp-1B1h]
  void **v15; // [esp+1Ch] [ebp-1B0h] BYREF
  _BYTE v16[12]; // [esp+20h] [ebp-1ACh] BYREF
  int v17; // [esp+2Ch] [ebp-1A0h]
  int v18; // [esp+38h] [ebp-194h]
  GUID v19; // [esp+40h] [ebp-18Ch] BYREF
  _BYTE v20[104]; // [esp+60h] [ebp-16Ch] BYREF
  volatile signed __int32 *v21; // [esp+C8h] [ebp-104h] BYREF
  _BYTE v22[8]; // [esp+D4h] [ebp-F8h] BYREF
  void *v23; // [esp+DCh] [ebp-F0h] BYREF
  void **v24; // [esp+E0h] [ebp-ECh] BYREF
  _BYTE v25[12]; // [esp+E4h] [ebp-E8h] BYREF
  int v26; // [esp+F0h] [ebp-DCh]
  char *v27; // [esp+F8h] [ebp-D4h]
  char v28[8]; // [esp+FCh] [ebp-D0h] BYREF
  GUID v29; // [esp+104h] [ebp-C8h] BYREF
  _BYTE v30[104]; // [esp+124h] [ebp-A8h] BYREF
  volatile signed __int32 *v31; // [esp+18Ch] [ebp-40h] BYREF
  int v32; // [esp+198h] [ebp-34h] BYREF
  char v33; // [esp+19Ch] [ebp-30h]
  _DWORD *v34[4]; // [esp+1A8h] [ebp-24h] BYREF
  int v35; // [esp+1B8h] [ebp-14h]
  int v36; // [esp+1C8h] [ebp-4h]

  v12 = *(void **)(*((_DWORD *)this + 22) + 4 * a2 - 4);
  v3 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
  v4 = (const unsigned __int16 *)*((_DWORD *)v3 + 2);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"LauncherTipContextMenuExecuteCommand",
    v5);
  v15 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity(
    (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand *)&v15,
    v4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::GetImpl'::`2'::impl,
    0,
    v6,
    v6);
  if ( (*((_BYTE *)v3 + 56) & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, int))(**((_DWORD **)this + 18) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 18) + 24),
        *((_DWORD *)this + 18),
        786,
        0,
        1);
  }
  else if ( (*((_BYTE *)v3 + 56) & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", v7);
  }
  else if ( CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    v12 = 0;
    if ( (*((_BYTE *)v3 + 56) & 2) != 0 )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IImmersiveApplicationManager,
             &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 2),
               &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v12) >= 0 )
        {
          CoAllowSetForegroundWindow((IUnknown *)ppvOut, 0);
          (*(void (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)ppvOut + 52))(
            *(_DWORD *)(*(_DWORD *)ppvOut + 52),
            ppvOut,
            v12,
            1);
        }
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0
      || GetKeyState(17) >= 0
      || (v8 = (*((_BYTE *)v3 + 56) & 4) == 0, v14 = 1, !v8) )
    {
      v14 = 0;
    }
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v34,
      *((struct IShellTaskScheduler **)this + 17),
      &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    ppvOut = v3;
    v23 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v23);
    v24 = &wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v25,
      (struct wil::details::IFailureCallback *)&v24,
      0,
      1);
    v27 = v28;
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>(
      v28,
      0);
    v32 = 0;
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      &v24,
      &v15);
    v33 = v14;
    v24 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
    shell::TaskScheduler::AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
      v34,
      v9,
      (int)&ppvOut,
      (int)&v23);
    v24 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
    wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
    v36 = 0;
    wil::details::shared_buffer::reset(&v31);
    v36 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
    if ( *(_DWORD *)v28 == 1 )
    {
      *(_DWORD *)v28 = 2;
      v10 = LauncherTelemetryLogging::Provider();
      _tlgWriteActivityAutoStop<70368744177664,5>(v10, &v29);
    }
    *(_DWORD *)v28 = 3;
    if ( v26 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v35 + 8))(*(_DWORD *)(*(_DWORD *)v35 + 8), v35);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  }
  v15 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v22);
  v36 = 1;
  wil::details::shared_buffer::reset(&v21);
  v36 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v11 = LauncherTelemetryLogging::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v11, &v19);
  }
  v18 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
}
