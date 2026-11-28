/*
 * XREFs of ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102516F5 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102519F3 (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AAEJQBG@Z @ 0x10251C11 (-LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AAEJQBG@Z.c)
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009F26F (--$As@UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIServi.c)
 *     ?GetLockAppHost@@YGJPAPAUILockAppHost@@@Z @ 0x1009F29F (-GetLockAppHost@@YGJPAPAUILockAppHost@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1024F1F5 (--0-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102506A3 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z @ 0x10250A67 (-GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x102546A0 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254847 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10256BDB (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

int __thiscall CPenWorkspaceExperienceManager::LaunchAppAboveLock(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _DWORD *v3; // eax
  int LockAppHost; // esi
  void *v5; // eax
  void *ActivationManager; // eax
  int v7; // esi
  int v8; // ecx
  void *v9; // eax
  struct PWSExperienceManagerLogging *v10; // eax
  struct PWSExperienceManagerLogging *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-118h]
  const char *v14; // [esp+4h] [ebp-114h]
  int v15; // [esp+8h] [ebp-110h]
  int v17; // [esp+18h] [ebp-100h] BYREF
  int v18; // [esp+1Ch] [ebp-FCh] BYREF
  _DWORD **v19; // [esp+20h] [ebp-F8h] BYREF
  int v20; // [esp+24h] [ebp-F4h] BYREF
  void **v21; // [esp+28h] [ebp-F0h] BYREF
  _BYTE v22[12]; // [esp+2Ch] [ebp-ECh] BYREF
  int v23; // [esp+38h] [ebp-E0h]
  char *v24; // [esp+40h] [ebp-D8h]
  char v25[8]; // [esp+44h] [ebp-D4h] BYREF
  GUID v26[2]; // [esp+4Ch] [ebp-CCh] BYREF
  _BYTE v27[104]; // [esp+6Ch] [ebp-ACh] BYREF
  volatile signed __int32 *v28[3]; // [esp+D4h] [ebp-44h] BYREF
  _DWORD v29[2]; // [esp+E0h] [ebp-38h] BYREF
  _BYTE v30[44]; // [esp+E8h] [ebp-30h] BYREF
  int v31; // [esp+114h] [ebp-4h]
  int retaddr; // [esp+11Ch] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&word_100550CE,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v19 = 0;
  v31 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  LockAppHost = GetLockAppHost(&v19);
  if ( LockAppHost >= 0 )
  {
    v18 = 0;
    LOBYTE(v31) = 1;
    v5 = (void *)Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>(&v19, (int)&v18);
    LockAppHost = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1717,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5,
        v13,
        v14,
        v15);
LABEL_20:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
      goto LABEL_21;
    }
    v20 = 0;
    LOBYTE(v31) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    ActivationManager = CPenWorkspaceExperienceManager::GetActivationManager(&v20);
    LockAppHost = (int)ActivationManager;
    if ( (int)ActivationManager >= 0 )
    {
      v7 = v20;
      if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v20 + 48))(
             *(_DWORD *)(*(_DWORD *)v20 + 48),
             v20,
             a2) < 0 )
      {
        v21 = &wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v22,
          (struct wil::details::IFailureCallback *)&v21,
          (struct wil::CallContextInfo *)v27,
          0);
        v24 = v25;
        wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>(
          v25,
          v8);
        v29[0] = 0;
        v21 = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
        PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)&v21);
        LOBYTE(v31) = 3;
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const unsigned __int16 *, int *))(*(_DWORD *)v7 + 12))(
                       *(_DWORD *)(*(_DWORD *)v7 + 12),
                       v7,
                       a2,
                       a3,
                       &v17);
        LockAppHost = (int)v9;
        if ( (int)v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            1726,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            v9,
            v13,
            v14,
            v15);
          v21 = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
          wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
          wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v29);
          wil::details::shared_buffer::reset(v28);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
          if ( *(_DWORD *)v25 == 1 )
          {
            *(_DWORD *)v25 = 2;
            v10 = PWSExperienceManagerLogging::Instance();
            _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), v26);
          }
          *(_DWORD *)v25 = 3;
          if ( v23 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
          goto LABEL_19;
        }
        CPenWorkspaceExperienceManager::Hide(this, 1);
        PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
          (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)&v21,
          1);
        v21 = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
        wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
        wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v29);
        wil::details::shared_buffer::reset(v28);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
        if ( *(_DWORD *)v25 == 1 )
        {
          *(_DWORD *)v25 = 2;
          v11 = PWSExperienceManagerLogging::Instance();
          _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v11 + 1), v26);
        }
        *(_DWORD *)v25 = 3;
        if ( v23 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
      }
      LockAppHost = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1720,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        ActivationManager,
        v13,
        v14,
        v15);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    goto LABEL_20;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return LockAppHost;
}
