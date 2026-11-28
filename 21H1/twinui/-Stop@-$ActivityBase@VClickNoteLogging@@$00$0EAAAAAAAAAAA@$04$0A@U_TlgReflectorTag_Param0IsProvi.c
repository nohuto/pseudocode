/*
 * XREFs of ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10351543
 * Callers:
 *     _lambda_825b026118e21869f72c79766e8cc8a3_::operator() @ 0x101486C0 (_lambda_825b026118e21869f72c79766e8cc8a3_--operator().c)
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::operator() @ 0x1014873C (_lambda_c8da636edff4530f3026c4ffb8435e5f_--operator().c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::operator() @ 0x10148812 (_lambda_d332cc5fb90b17aba57c42df8dce06df_--operator().c)
 *     _lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::operator() @ 0x101488AF (_lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_--operator().c)
 *     ?DoPenLongPressInvocation@ClickNote@@UAGJXZ @ 0x10350350 (-DoPenLongPressInvocation@ClickNote@@UAGJXZ.c)
 *     ?Launch@ClickNote@@UAGJXZ @ 0x10350C20 (-Launch@ClickNote@@UAGJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@ClickNoteLogging@@KGPAV1@XZ @ 0x10148E53 (-Instance@ClickNoteLogging@@KGPAV1@XZ.c)
 *     ?SetStopResult@?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x1019FCEC (-SetStopResult@-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __thiscall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        int this,
        int a2)
{
  bool v3; // bl
  _QWORD *v4; // esi
  int v5; // [esp+Ch] [ebp-14h] BYREF
  int CurrentThreadId; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+14h] [ebp-Ch] BYREF
  _DWORD v8[2]; // [esp+18h] [ebp-8h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (_DWORD *)this,
    (RTL_SRWLOCK **)&v5);
  v3 = wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         *(_DWORD **)(this + 24),
         0,
         &v7);
  if ( v5 )
  {
    CurrentThreadId = (int)ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&CurrentThreadId, &v5);
  }
  if ( v3 )
  {
    (*(void (__thiscall **)(int))(*(_DWORD *)this + 4))(this);
  }
  else
  {
    v4 = (_QWORD *)*((_DWORD *)ClickNoteLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8[0] = 0x1000000;
      v7 = (int)v8;
      v8[1] = 0;
      v5 = 0;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v4,
        (unsigned __int8 *)dword_10052284,
        (LPCGUID)(*(_DWORD *)(this + 24) + 8),
        0,
        &v7,
        (int)&v5,
        (int)&CurrentThreadId);
    }
  }
  if ( *(_DWORD *)(this + 16) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 4));
}
