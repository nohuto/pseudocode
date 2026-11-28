/*
 * XREFs of ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPBG@Z @ 0x100CD9A7
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ @ 0x1012AF8C (-Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 */

void __thiscall ShellExperienceDispatcherTelemetry::Invoke::StartActivity(
        _DWORD *this,
        int a2,
        int a3,
        const WCHAR *a4)
{
  int v5; // ebx
  int v6; // eax
  DWORD CurrentThreadId; // eax
  int v8; // ebx
  const GUID *v9; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-B0h]
  int StackCookie; // [esp+Ch] [ebp-A4h]
  int StackCookie_4; // [esp+10h] [ebp-A0h] BYREF
  int v13; // [esp+14h] [ebp-9Ch] BYREF
  void (__stdcall *v14)(PSRWLOCK); // [esp+18h] [ebp-98h] BYREF
  int v15; // [esp+1Ch] [ebp-94h] BYREF
  int v16; // [esp+20h] [ebp-90h] BYREF
  DWORD v17; // [esp+24h] [ebp-8Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+28h] [ebp-88h] BYREF
  _DWORD v19[24]; // [esp+38h] [ebp-78h] BYREF
  const WCHAR *v20; // [esp+98h] [ebp-18h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&StackCookie_4);
  v5 = this[6];
  if ( **((_DWORD **)ShellExperienceDispatcherLogging::Instance() + 1) <= 5u )
  {
    *(_DWORD *)(v5 + 8) = 0;
    *(_DWORD *)(v5 + 12) = 0;
    *(_DWORD *)(v5 + 16) = 0;
    *(_DWORD *)(v5 + 20) = 0;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v5 + 8));
  }
  v6 = StackCookie_4;
  *(_DWORD *)v5 = 1;
  if ( v6 )
  {
    v13 = v6;
    v14 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v13);
  }
  StackCookie = *((_DWORD *)ShellExperienceDispatcherLogging::Instance() + 1);
  if ( *(_DWORD *)StackCookie > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = this[6];
    v15 = a3;
    v16 = a2;
    v17 = CurrentThreadId;
    if ( !*(_BYTE *)(v8 + 4) || (v9 = (const GUID *)(v8 + 24), _tlgGuidIsZero(v10)) )
      v9 = 0;
    _tlgCreate1Sz<unsigned short>(&v20, a4);
    v19[22] = 4;
    v19[20] = &v15;
    v19[18] = 4;
    v19[16] = &v16;
    v19[12] = &v17;
    v19[14] = 4;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v19[21] = 0;
    v19[23] = 0;
    v19[0] = *(_DWORD *)(StackCookie + 4);
    v19[17] = 0;
    v19[19] = 0;
    v19[13] = 0;
    v19[15] = 0;
    v19[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    v19[9] = 0;
    v19[10] = 8;
    v19[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v19[1] = 0;
    v19[2] = *(unsigned __int16 *)v19[0];
    v19[3] = 2;
    v19[4] = &word_1004DA0A;
    v19[5] = 0;
    v19[6] = 76;
    v19[7] = 1;
    EventWriteTransfer(
      *(_QWORD *)(StackCookie + 24),
      &EventDescriptor,
      (LPCGUID)(v8 + 8),
      v9,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
  if ( !this[4] )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
