/*
 * XREFs of _LibraryAddLocationWithUI@20 @ 0x69CA6F17
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AAEXXZ @ 0x69BFB1D5 (-_AddLocation@CEmptyLibraryPage@@AAEXXZ.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98790 (-Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C99C90 (-InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z @ 0x69C9A170 (-OnItemInvoke@CIncludeInLibrary@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z.c)
 *     ?Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3560 (-Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??_GCLibraryAddLocationTask@@QAEPAXI@Z @ 0x69CA65ED (--_GCLibraryAddLocationTask@@QAEPAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x69CA68CC (-TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA6A20 (-_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z.c)
 */

int __fastcall LibraryAddLocationWithUI(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *punk,
        IUnknown *a4,
        struct LibraryTelemetry::AddLibraryLocation *a5)
{
  HANDLE ProcessHeap; // eax
  char *v7; // eax
  char *v8; // edi
  unsigned int v9; // ecx
  int v10; // esi
  signed int LastError; // eax
  bool v12; // sf
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-20h]
  size_t v16; // [esp-4h] [ebp-20h]
  int v17; // [esp-4h] [ebp-20h]
  char v18[12]; // [esp+Ch] [ebp-10h] BYREF
  HWND v19; // [esp+18h] [ebp-4h]

  v19 = a1;
  LODWORD(v15) = 208;
  ProcessHeap = GetProcessHeap();
  v7 = (char *)HeapAlloc(ProcessHeap, 8u, v15);
  v8 = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v16) = 208;
  memset(v7, 0, v16);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(v8 + 20),
    (int)"AddLibraryLocation",
    v17);
  *((_DWORD *)v8 + 5) = &LibraryTelemetry::AddLibraryLocation::`vftable';
  v10 = CLibraryAddLocationTask::_Initialize((CLibraryAddLocationTask *)v8, v19, a2, a4);
  if ( v10 < 0 )
    goto LABEL_12;
  v10 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)v8 + 2);
  if ( v10 < 0 )
    goto LABEL_12;
  if ( a5 )
    CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v8, a5);
  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v8, 0x28u, 0) )
  {
    LastError = GetLastError();
    v10 = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      v10 = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      v10 = -2147467259;
LABEL_12:
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v8, v9);
    return v10;
  }
  return 0;
}
