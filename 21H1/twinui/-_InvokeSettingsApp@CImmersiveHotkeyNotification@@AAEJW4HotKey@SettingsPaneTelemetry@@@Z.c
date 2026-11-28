/*
 * XREFs of ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$HotKeyActivation@AAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXAAW4HotKey@2@@Z @ 0x1027AB05 (--$HotKeyActivation@AAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTele.c)
 *     ??0?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1027AB73 (--0-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?Destroy@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1027AD30 (-Destroy@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ @ 0x1027B0B2 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1027B161 (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z.c)
 *     ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z @ 0x102820E2 (-get@-$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1028214A (-reset@-$shared_object@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x103D07E0 (-_InitMembers@CExecuteItem@@AAEXXZ.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeSettingsApp(CImmersiveHotkeyNotification *this, int a2)
{
  int v3; // ecx
  void *v4; // esi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-17Ch]
  const char *v10; // [esp+4h] [ebp-178h]
  int v11; // [esp+8h] [ebp-174h]
  _BYTE v12[128]; // [esp+10h] [ebp-16Ch] BYREF
  int v13; // [esp+90h] [ebp-ECh]
  void **v14; // [esp+A8h] [ebp-D4h] BYREF
  _BYTE v15[12]; // [esp+ACh] [ebp-D0h] BYREF
  int v16; // [esp+B8h] [ebp-C4h]
  char *v17; // [esp+C0h] [ebp-BCh]
  char v18[8]; // [esp+C4h] [ebp-B8h] BYREF
  GUID v19; // [esp+CCh] [ebp-B0h] BYREF
  _BYTE v20[104]; // [esp+ECh] [ebp-90h] BYREF
  volatile signed __int32 *v21; // [esp+154h] [ebp-28h] BYREF
  _DWORD v22[6]; // [esp+160h] [ebp-1Ch] BYREF
  int v23; // [esp+178h] [ebp-4h]
  int retaddr; // [esp+180h] [ebp+4h]

  v14 = &wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)&v14,
    (struct wil::CallContextInfo *)v20,
    0);
  v17 = v18;
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>(
    v18,
    v3);
  v22[0] = 0;
  v14 = &SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)&v14);
  v23 = 0;
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::HotKeyActivation<enum SettingsPaneTelemetry::HotKey &>(
    &v14,
    &a2);
  v13 = 0;
  CExecuteItem::_InitMembers((CExecuteItem *)v12);
  LOBYTE(v23) = 1;
  v4 = (void *)CImmersiveHotkeyNotification::_PrepareToInvokeApp(
                 this,
                 (struct CExecuteItem *)v12,
                 L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  if ( (int)v4 < 0 )
  {
    v5 = 779;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4,
      v9,
      v10,
      v11);
    goto LABEL_7;
  }
  v4 = (void *)CExecuteItem::Execute((CExecuteItem *)v12);
  if ( (int)v4 < 0 )
  {
    v5 = 780;
    goto LABEL_5;
  }
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v14, v6);
  v4 = 0;
LABEL_7:
  LOBYTE(v23) = 0;
  CExecuteItem::~CExecuteItem((CExecuteItem *)v12);
  v23 = -1;
  v14 = &SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
  v23 = 2;
  wil::details::shared_object<wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v22);
  LOBYTE(v23) = 4;
  wil::details::shared_buffer::reset(&v21);
  LOBYTE(v23) = 3;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( *(_DWORD *)v18 == 1 )
  {
    *(_DWORD *)v18 = 2;
    v7 = wil::details::static_lazy<SettingsAppLogging>::get(_lambda_48fdc52f621bf7f19f2264c2501ca092_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD **)(v7 + 4), &v19);
  }
  *(_DWORD *)v18 = 3;
  LOBYTE(v23) = 2;
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return v4;
}
