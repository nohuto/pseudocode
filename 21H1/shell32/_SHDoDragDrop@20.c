/*
 * XREFs of _SHDoDragDrop@20 @ 0x69A920D0
 * Callers:
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     _SHDoDragDropWithPreferredEffect@20 @ 0x69A922F0 (_SHDoDragDropWithPreferredEffect@20.c)
 *     ?_BeginDrag@CControlPanelLink@@AAEJXZ @ 0x69BF009B (-_BeginDrag@CControlPanelLink@@AAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?CDropSource_CreateInstance@@YGJPAPAUIDropSource@@PAUIDataObject@@@Z @ 0x69A8E7BA (-CDropSource_CreateInstance@@YGJPAPAUIDropSource@@PAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QAEXXZ @ 0x69A8F252 (-StartActivity@DragDrop@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QAEX_NJ@Z @ 0x69A8F2CF (-Stop@DragDrop@FileExplorerTelemetry@@QAEX_NJ@Z.c)
 *     ?_InitDragHelper@@YGHXZ @ 0x69A91058 (-_InitDragHelper@@YGHXZ.c)
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  int v5; // ecx
  UINT v6; // eax
  IDataObject_vtbl *v7; // eax
  HRESULT v8; // edi
  int v9; // ecx
  bool v10; // al
  struct FileExplorerLogging *v11; // eax
  LPDROPSOURCE pDropSource; // [esp+14h] [ebp-E8h]
  IDropSource *v14; // [esp+1Ch] [ebp-E0h] BYREF
  unsigned int v15[5]; // [esp+20h] [ebp-DCh] BYREF
  void **v16; // [esp+34h] [ebp-C8h] BYREF
  _BYTE v17[12]; // [esp+38h] [ebp-C4h] BYREF
  int v18; // [esp+44h] [ebp-B8h]
  int v19; // [esp+50h] [ebp-ACh]
  GUID v20; // [esp+58h] [ebp-A4h] BYREF
  _BYTE v21[104]; // [esp+78h] [ebp-84h] BYREF
  volatile signed __int32 *v22; // [esp+E0h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+ECh] [ebp-10h]

  pDropSource = pdsrc;
  if ( !pdwEffect || !pdata )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  v14 = 0;
  if ( !pdsrc )
  {
    CDropSource_CreateInstance((CDropSource **)&v14, pdata);
    pDropSource = v14;
  }
  if ( _InitDragHelper() )
  {
    *((_DWORD *)g_pdiDragImages + 5) = hwnd;
    LOWORD(v6) = dword_69D43C2C;
    if ( !dword_69D43C2C )
    {
      v6 = RegisterClipboardFormatW(L"DragContext");
      dword_69D43C2C = v6;
    }
    v15[1] = 0;
    LOWORD(v15[0]) = v6;
    v7 = pdata->__vftable;
    v15[2] = 1;
    v15[3] = -1;
    v15[4] = 4;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *), IDataObject *, unsigned int *))v7->QueryGetData)(
           v7->QueryGetData,
           pdata,
           v15) )
    {
      CDragDropHelper::InitializeFromWindow(g_pdiDragImages, hwnd, 0, pdata);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"DragDrop",
    v5);
  v16 = &FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)&v16);
  v8 = DoDragDrop(pdata, pDropSource, dwEffect, pdwEffect);
  SafeRelease<IBrowserProgressSessionProvider>((int *)&v14);
  if ( v8 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v9, (const EVENT_DESCRIPTOR *)Shell32_SHDoDragDrop_Drop, *pdwEffect);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)&v16, v10, v8);
  v16 = &FileExplorerTelemetry::DragDrop::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v16);
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v11 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v11 + 1), &v20);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v8;
}
