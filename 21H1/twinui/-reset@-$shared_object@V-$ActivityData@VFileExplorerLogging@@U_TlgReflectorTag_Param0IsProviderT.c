/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10312089
 * Callers:
 *     ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAE@XZ @ 0x10308854 (--1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QAE@XZ @ 0x103088B5 (--1ShowPickerWindow@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBindCtx@@@Z @ 0x10309940 (-CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1030A21F (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 *     ??1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QAE@XZ @ 0x103176D3 (--1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x10319CB0 (-get_AllowedFileTypes@CFileOpenPickerUIBase@@UAGJPAPAU-$IVectorView@PAUHSTRING__@@@Collections@F.c)
 *     ??0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031B9A1 (--0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??1CTargetFileRequest@@UAE@XZ @ 0x1031BC57 (--1CTargetFileRequest@@UAE@XZ.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAE@XZ @ 0x1031BD2F (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x1031BD90 (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??4SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEAAV01@$$QAV01@@Z @ 0x1031BE0C (--4SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEAAV01@$$QAV01@@Z.c)
 *     ??1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAE@XZ @ 0x1032F0FD (--1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z @ 0x1033B9E0 (-v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z.c)
 *     ??1PersistLastLocation@FilePickerTelemetryDesktop@@QAE@XZ @ 0x1033BE00 (--1PersistLastLocation@FilePickerTelemetryDesktop@@QAE@XZ.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct FileExplorerLogging *v4; // eax

  v2 = *this;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *this;
      if ( *this )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)v3 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
        if ( *((_DWORD *)v3 + 1) == 1 )
        {
          *((_DWORD *)v3 + 1) = 2;
          v4 = FileExplorerLogging::Instance();
          _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v4 + 1), (const GUID *)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    *this = 0;
  }
}
