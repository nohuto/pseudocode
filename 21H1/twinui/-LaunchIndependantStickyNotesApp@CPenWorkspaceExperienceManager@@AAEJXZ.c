/*
 * XREFs of ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898
 * Callers:
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102541B5 (-ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1024F231 (--0-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_1024F231.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10250716 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x1025167F (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x10254759 (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254A0A (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10256BDB (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

int __thiscall CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // eax
  int v3; // ecx
  CPenWorkspaceExperienceManager *v4; // ecx
  void *v5; // eax
  struct PWSExperienceManagerLogging *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-108h]
  const char *v9; // [esp+4h] [ebp-104h]
  int v10; // [esp+8h] [ebp-100h]
  bool v11; // [esp+10h] [ebp-F8h]
  void **v12; // [esp+14h] [ebp-F4h] BYREF
  _BYTE v13[12]; // [esp+18h] [ebp-F0h] BYREF
  int v14; // [esp+24h] [ebp-E4h]
  char *v15; // [esp+2Ch] [ebp-DCh]
  char v16[8]; // [esp+30h] [ebp-D8h] BYREF
  GUID v17; // [esp+38h] [ebp-D0h] BYREF
  _BYTE v18[104]; // [esp+58h] [ebp-B0h] BYREF
  volatile signed __int32 *v19; // [esp+C0h] [ebp-48h] BYREF
  int v20; // [esp+CCh] [ebp-3Ch] BYREF
  _BYTE v21[48]; // [esp+D4h] [ebp-34h] BYREF
  int v22; // [esp+104h] [ebp-4h]
  void *retaddr; // [esp+10Ch] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)dword_100551E8,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v12 = &wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)&v12,
    (struct wil::CallContextInfo *)v18,
    0);
  v15 = v16;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>(
    v16,
    v3);
  v20 = 0;
  v12 = &PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::NotesApplicationLaunch *)&v12);
  v22 = 0;
  v11 = 1;
  if ( CPenWorkspaceExperienceManager::LaunchAppAboveLock(
         this,
         L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
         L"/LaunchKind:InkWorkspace") < 0 )
  {
    v5 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(
           v4,
           L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
           L"/LaunchKind:InkWorkspace");
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5,
        v8,
        v9,
        v10);
      v11 = 0;
    }
  }
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::NotesApplicationLaunch *)&v12,
    v11);
  v12 = &PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
  wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
  wil::details::shared_buffer::reset(&v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( *(_DWORD *)v16 == 1 )
  {
    *(_DWORD *)v16 = 2;
    v6 = PWSExperienceManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v6 + 1), &v17);
  }
  *(_DWORD *)v16 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return 0;
}
