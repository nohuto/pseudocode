/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBindCtx@@@Z @ 0x10309940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030725E (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x10307501 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1030A21F (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1030F8B4 (-StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1030FA06 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094 (-_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10312089 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     _McTemplateU0tt_EventWriteTransfer@16 @ 0x10312A1A (_McTemplateU0tt_EventWriteTransfer@16.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Z @ 0x10312C45 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@St.c)
 */

HRESULT __thiscall CAppInstanceView::CompleteFileUpdate(
        void *ecx0,
        IUnknown **this,
        struct IBindCtx *a3,
        struct IBindCtx *a4)
{
  HRESULT updated; // edi
  IBindCtx_vtbl *v5; // ecx
  char v6; // cl
  WCHAR *StringRawBuffer; // eax
  struct FileExplorerLogging *v8; // eax
  int v10; // [esp+10h] [ebp-F8h] BYREF
  int v11; // [esp+14h] [ebp-F4h] BYREF
  struct IShellItem *v12; // [esp+18h] [ebp-F0h] BYREF
  struct IBindCtx *v13; // [esp+1Ch] [ebp-ECh]
  void *ppvOut; // [esp+20h] [ebp-E8h] BYREF
  struct IShellItem *v15; // [esp+24h] [ebp-E4h] BYREF
  HSTRING string; // [esp+28h] [ebp-E0h] BYREF
  void **v17; // [esp+2Ch] [ebp-DCh] BYREF
  _BYTE v18[12]; // [esp+30h] [ebp-D8h] BYREF
  int v19; // [esp+3Ch] [ebp-CCh]
  int v20; // [esp+48h] [ebp-C0h]
  GUID v21; // [esp+50h] [ebp-B8h] BYREF
  _BYTE v22[104]; // [esp+70h] [ebp-98h] BYREF
  volatile signed __int32 *v23; // [esp+D8h] [ebp-30h] BYREF
  _BYTE v24[4]; // [esp+E4h] [ebp-24h] BYREF
  _BYTE v25[28]; // [esp+E8h] [ebp-20h] BYREF
  int v26; // [esp+104h] [ebp-4h]

  v12 = (struct IShellItem *)this;
  v13 = a4;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"ShowPickerWindow",
    (int)ecx0);
  v17 = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  FilePickerTelemetryDesktop::ShowPickerWindow::StartActivity((FilePickerTelemetryDesktop::ShowPickerWindow *)&v17);
  v26 = 1;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  updated = IUnknown_QueryService(
              *(this - 6),
              &IID_IFilePickerInternal,
              &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              &ppvOut);
  if ( updated >= 0 )
  {
    v5 = a3->__vftable;
    v11 = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, IRunningObjectTable **), struct IBindCtx *, int *))v5->GetRunningObjectTable)(
           v5->GetRunningObjectTable,
           a3,
           &v10) >= 0
      && v10 == 2
      && (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 48))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 48),
           ppvOut,
           &v11) >= 0 )
    {
      v6 = v11;
      if ( v11 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v25);
        v15 = 0;
        LOBYTE(v26) = 2;
        updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                    (Microsoft::WRL::WeakRef *)&v12[31],
                    (int *)&v15);
        if ( updated >= 0 )
        {
          updated = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *))v15->lpVtbl->GetAttributes)(
                      v15->lpVtbl->GetAttributes,
                      v15);
          if ( updated >= 0 )
            updated = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 40))(
                        *(_DWORD *)(*(_DWORD *)ppvOut + 40),
                        ppvOut);
        }
LABEL_24:
        LOBYTE(v26) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
        goto LABEL_25;
      }
    }
    else
    {
      v6 = v11;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0tt_EventWriteTransfer(v6, v13 != 0);
    v15 = 0;
    LOBYTE(v26) = 3;
    if ( v13 )
    {
      string = 0;
      LOBYTE(v26) = 4;
      updated = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), struct IBindCtx *, HSTRING *))a3->SetBindOptions)(
                  a3->SetBindOptions,
                  a3,
                  &string);
      if ( updated >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0);
        updated = CAppInstanceView::_CreateDelegateAppItem(
                    (CAppInstanceView *)&v12[-10],
                    (HWND)StringRawBuffer,
                    v13,
                    &v15);
      }
      LOBYTE(v26) = 3;
      if ( string )
        WindowsDeleteString(string);
    }
    if ( updated >= 0 )
    {
      string = 0;
      LOBYTE(v26) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
      v12 = v15;
      v13 = a3;
      updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(&v12);
      if ( updated >= 0 )
        updated = (*(int (__thiscall **)(_DWORD, void *, HSTRING))(*(_DWORD *)ppvOut + 44))(
                    *(_DWORD *)(*(_DWORD *)ppvOut + 44),
                    ppvOut,
                    string);
      LOBYTE(v26) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
    }
    goto LABEL_24;
  }
LABEL_25:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(updated);
  LOBYTE(v26) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v26 = -1;
  v17 = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
  v26 = 6;
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
  LOBYTE(v26) = 8;
  wil::details::shared_buffer::reset(&v23);
  LOBYTE(v26) = 7;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v8 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v8 + 1), &v21);
  }
  v20 = 3;
  LOBYTE(v26) = 6;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return updated;
}
