/*
 * XREFs of _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x1803F1620
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x1803F1C30 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb32_ea_1803F1C30.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002388C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A568 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003E60C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18018CB58 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1803F2E68 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x1803F321C (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     SwitchToModernApp @ 0x1803F3A2C (SwitchToModernApp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  MTCUITelemetry::MTCUIMetadataPressed *v4; // rbp
  _DWORD *v5; // r8
  unsigned int v6; // edi
  signed int Error; // ebx
  int v8; // eax
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  __int64 v14; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = (MTCUITelemetry::MTCUIMetadataPressed *)(a1 + 8);
  v5 = *(_DWORD **)(a1 + 56);
  if ( *v5 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v10,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const struct wil::details::StoredCallContextInfo *)(v5 + 10));
  }
  else
  {
    memset(v10, 0, sizeof(v10));
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    v14 = 0LL;
  }
  v6 = 0;
  Error = 0;
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*(HWND *)a1) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( IsIconic(*(HWND *)a1) )
      {
        if ( ShowWindowAsync(*(HWND *)a1, 4) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
  }
  else
  {
    v8 = SwitchToModernApp(a2);
    v6 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x500,
        (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        (const char *)(unsigned int)v8);
  }
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v4, v6);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v4, a2, Error);
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v11);
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)v10);
  return v6;
}
