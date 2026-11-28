/*
 * XREFs of _lambda_9ea7363d7e09daaff2b56c62e4464096_::operator() @ 0x103C7DA9
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x103C8280 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464_ea_103C8280.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?SetStopResult@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x10287512 (-SetStopResult@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QAEXPBGJ@Z @ 0x103C90A0 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QAEXPBGJ@Z.c)
 *     SwitchToModernApp @ 0x103C987B (SwitchToModernApp.c)
 */

int __thiscall lambda_9ea7363d7e09daaff2b56c62e4464096_::operator()(HWND *this, unsigned __int16 *a2)
{
  unsigned int v3; // esi
  int v4; // edi
  void *v5; // eax
  int v6; // ecx
  signed int LastError; // eax
  bool v8; // sf
  unsigned __int16 **v10; // [esp+0h] [ebp-44h]
  unsigned int v11; // [esp+0h] [ebp-44h]
  unsigned __int16 **v12; // [esp+4h] [ebp-40h]
  const char *v13; // [esp+4h] [ebp-40h]
  int v14; // [esp+8h] [ebp-3Ch]
  _BYTE v15[16]; // [esp+10h] [ebp-34h] BYREF
  _BYTE v16[12]; // [esp+20h] [ebp-24h] BYREF
  int v17; // [esp+2Ch] [ebp-18h]
  MTCUITelemetry::MTCUIMetadataPressed *v18; // [esp+34h] [ebp-10h]
  int v19; // [esp+40h] [ebp-4h]
  void *retaddr; // [esp+48h] [ebp+4h]

  v18 = (MTCUITelemetry::MTCUIMetadataPressed *)(this + 1);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 1),
    (wil::details::StoredCallContextInfo *)v15);
  v3 = 0;
  v4 = 0;
  if ( ParseAppUserModelId(0, a2, 0, v10, v12) < 0 )
  {
    if ( !SetForegroundWindow(*this) || (v3 = 0, IsIconic(*this)) && !ShowWindowAsync(*this, 4) )
    {
      LastError = GetLastError();
      v3 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v3 = -2147467259;
    }
  }
  else
  {
    v5 = (void *)SwitchToModernApp(a2);
    v6 = (int)retaddr;
    v4 = (int)v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        v5,
        v11,
        v13,
        v14);
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    v18,
    v4,
    v6);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v18, a2, v3);
  v19 = 0;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
  return v4;
}
