/*
 * XREFs of ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ @ 0x1027B0B2
 * Callers:
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CE0D5 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z @ 0x102820E2 (-get@-$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x102821B1 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0.c)
 */

void __thiscall SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity(
        SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *this)
{
  _QWORD *v2; // edi
  DWORD CurrentThreadId; // eax
  int v4; // edx
  const GUID *v5; // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    (RTL_SRWLOCK **)&v7);
  _TlgActivityBase<wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(*((_DWORD *)this + 6));
  if ( v7 )
  {
    v6 = (int)ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  v2 = *(_QWORD **)(wil::details::static_lazy<SettingsAppLogging>::get(_lambda_48fdc52f621bf7f19f2264c2501ca092_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v4 = *((_DWORD *)this + 6);
    v6 = CurrentThreadId;
    v7 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v4 + 4) || _tlgGuidIsZero((_DWORD *)(v4 + 24)) )
      v5 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
      (int)v2,
      (unsigned __int8 *)&word_1005811A,
      (LPCGUID)(v4 + 8),
      v5,
      &v7,
      (int)&v6);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)((char *)this + 4));
}
