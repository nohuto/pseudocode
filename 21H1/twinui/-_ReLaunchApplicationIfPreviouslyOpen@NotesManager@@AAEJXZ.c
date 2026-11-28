/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ @ 0x10107DE0
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EAGJXZ @ 0x10107DA0 (-PerformDelayedInitialization@NotesManager@@EAGJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QAEX_N@Z @ 0x1010A83D (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QAEX_N@Z.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QAEXXZ @ 0x1010ACDB (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SGX$$QA_N@Z @ 0x102DA421 (--$LaunchApplication@_N@NotesManagerTelemetry@@SGX$$QA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c617e6df33dd9e28584510a9aad806eb___ @ 0x102DA697 (Windows--Internal--ComTaskPool--QueueTask__lambda_c617e6df33dd9e28584510a9aad806eb___.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EAGJPAH@Z @ 0x102E0850 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EAGJPAH@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x102E0C72 (_anonymous_namespace_--GetApplicationState.c)
 */

void *__thiscall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  void *v2; // edi
  int v4; // esi
  void *v5; // eax
  volatile signed __int32 *v6; // esi
  struct NotesManagerLogging *v7; // eax
  struct NotesManagerLogging *v8; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-F8h]
  unsigned int v10; // [esp+0h] [ebp-F8h]
  unsigned int *v11; // [esp+4h] [ebp-F4h]
  const char *v12; // [esp+4h] [ebp-F4h]
  int v13; // [esp+8h] [ebp-F0h]
  int pvData; // [esp+18h] [ebp-E0h] BYREF
  int v15; // [esp+1Ch] [ebp-DCh]
  int v16; // [esp+20h] [ebp-D8h] BYREF
  bool v17[4]; // [esp+27h] [ebp-D1h]
  char v18; // [esp+2Bh] [ebp-CDh] BYREF
  void **v19; // [esp+2Ch] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+30h] [ebp-C8h] BYREF
  int v21; // [esp+3Ch] [ebp-BCh]
  int v22; // [esp+48h] [ebp-B0h]
  GUID ActivityId; // [esp+50h] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+70h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+D8h] [ebp-20h] BYREF
  volatile signed __int32 **v26; // [esp+E4h] [ebp-14h]
  int v27; // [esp+F4h] [ebp-4h]
  void *retaddr; // [esp+FCh] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"ReLaunchApplicationIfPreviouslyOpen",
    (int)this);
  v19 = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&v19);
  v27 = 0;
  v2 = 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         HKEY_CURRENT_USER,
         L"LaunchOnNextUserSession",
         &pvData,
         v9,
         v11) >= 0
    && pvData )
  {
    v17[0] = 0;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 64) )
    {
      v4 = *((_DWORD *)this + 64);
      v16 = 0;
      v17[0] = 1;
      v5 = (void *)NotesManager::CheckAreStickyNotesUsingNewApis((NotesManager *)((char *)this + 68), &v16);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v5,
          v10,
          v12,
          v13);
      v18 = 1;
      NotesManagerTelemetry::LaunchApplication<bool>(&v18);
      if ( v16 )
      {
        v15 = 0;
        if ( (int)anonymous_namespace_::GetApplicationState(v10, v12) < 0 || v15 != 1 )
          ActivateApplicationForLaunch(v4, (int)L"/LaunchKind:Reboot", v4, 0, 0, 0);
      }
      else
      {
        v2 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_c617e6df33dd9e28584510a9aad806eb___();
      }
    }
  }
  else
  {
    v17[0] = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&v19,
    v17[0]);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      4405,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2,
      v10,
      v12,
      v13);
  v27 = -1;
  v19 = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  v27 = 1;
  if ( v26 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v26, 0xFFFFFFFF) )
    {
      v6 = (volatile signed __int32 *)v26;
      if ( v26 )
      {
        LOBYTE(v27) = 4;
        wil::details::shared_buffer::reset(v26 + 37);
        LOBYTE(v27) = 3;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v6 + 11));
        if ( *((_DWORD *)v6 + 1) == 1 )
        {
          *((_DWORD *)v6 + 1) = 2;
          v7 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v7 + 1), (LPCGUID)(v6 + 3));
        }
        *((_DWORD *)v6 + 1) = 3;
        LOBYTE(v27) = 1;
        operator delete((void *)v6);
      }
    }
    v26 = 0;
  }
  LOBYTE(v27) = 6;
  wil::details::shared_buffer::reset(&v25);
  LOBYTE(v27) = 5;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v8 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v8 + 1), &ActivityId);
  }
  v22 = 3;
  LOBYTE(v27) = 1;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  v27 = -1;
  return v2;
}
