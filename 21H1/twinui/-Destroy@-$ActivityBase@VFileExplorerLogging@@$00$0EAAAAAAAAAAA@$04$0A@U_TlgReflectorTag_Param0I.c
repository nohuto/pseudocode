/*
 * XREFs of ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1030A21F
 * Callers:
 *     ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAE@XZ @ 0x10308854 (--1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QAE@XZ @ 0x103088B5 (--1ShowPickerWindow@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBindCtx@@@Z @ 0x10309940 (-CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBi.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 *     ??1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QAE@XZ @ 0x103176D3 (--1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x10319CB0 (-get_AllowedFileTypes@CFileOpenPickerUIBase@@UAGJPAPAU-$IVectorView@PAUHSTRING__@@@Collections@F.c)
 *     ??0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031B9A1 (--0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??1CTargetFileRequest@@UAE@XZ @ 0x1031BC57 (--1CTargetFileRequest@@UAE@XZ.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAE@XZ @ 0x1031BD2F (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ??4SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEAAV01@$$QAV01@@Z @ 0x1031BE0C (--4SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEAAV01@$$QAV01@@Z.c)
 *     ??1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAE@XZ @ 0x1032F0FD (--1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z @ 0x1033B9E0 (-v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z.c)
 *     ??1PersistLastLocation@FilePickerTelemetryDesktop@@QAE@XZ @ 0x1033BE00 (--1PersistLastLocation@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1012AFA2 (-ReportStopActivity@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ?SetUnhandledException@?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x1019FD42 (-SetUnhandledException@-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10312089 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __thiscall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _DWORD *this)
{
  char v2; // bl
  _DWORD *v3; // edi
  _DWORD *v4; // ecx
  int v5; // ecx
  void (__stdcall *v6)(PSRWLOCK); // [esp+Ch] [ebp-8h] BYREF
  RTL_SRWLOCK *v7; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  v3 = this + 46;
  if ( !this[46] )
    goto LABEL_9;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v7);
  if ( *v3 && *(_DWORD *)*v3 == 1 )
    v2 = 1;
  else
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  if ( v7 )
  {
    v6 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  if ( v2 )
  {
LABEL_9:
    v4 = (_DWORD *)this[6];
    if ( *v4 == 1 )
    {
      wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v4);
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        v5);
    }
  }
}
