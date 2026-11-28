/*
 * XREFs of _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02
 * Callers:
 *     ?Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98790 (-Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C99C90 (-InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z @ 0x69C9A170 (-OnItemInvoke@CIncludeInLibrary@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     _GetRealDisplayName@8 @ 0x69CA4E1F (_GetRealDisplayName@8.c)
 *     ??_GCLibraryAddLocationTask@@QAEPAXI@Z @ 0x69CA65ED (--_GCLibraryAddLocationTask@@QAEPAXI@Z.c)
 *     ?InitializeWithNewLibraryName@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PBGPAUIShellItem@@@Z @ 0x69CA66AD (-InitializeWithNewLibraryName@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PBGPAUIShellI.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x69CA68CC (-TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 */

int __userpurge CreateLibraryFromLocationAsync@<eax>(
        struct IUnknown *a1@<edx>,
        HWND a2@<ecx>,
        int a3@<edi>,
        struct IShellItem *a4,
        struct LibraryTelemetry::AddLibraryLocation *a5)
{
  int RealDisplayName; // esi
  HANDLE ProcessHeap; // eax
  char *v7; // eax
  char *v8; // edi
  unsigned int v9; // ecx
  signed int LastError; // eax
  bool v11; // sf
  void *v13; // ecx
  SIZE_T v14; // [esp-8h] [ebp-30h]
  size_t v15; // [esp-8h] [ebp-30h]
  int v16; // [esp-8h] [ebp-30h]
  struct IShellItem *v17; // [esp-8h] [ebp-30h]
  char v18[12]; // [esp+8h] [ebp-20h] BYREF
  HWND v19; // [esp+14h] [ebp-14h]
  struct IUnknown *v20; // [esp+18h] [ebp-10h]
  struct IShellItem *v21; // [esp+1Ch] [ebp-Ch]
  LPWSTR pszPath; // [esp+20h] [ebp-8h] BYREF

  v20 = a1;
  v19 = a2;
  v21 = a4;
  RealDisplayName = GetRealDisplayName(a4, &pszPath);
  if ( RealDisplayName >= 0 )
  {
    HIDWORD(v14) = a3;
    PathRemoveExtensionW(pszPath);
    LODWORD(v14) = 208;
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapAlloc(ProcessHeap, 8u, v14);
    v8 = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    LODWORD(v15) = 208;
    memset(v7, 0, v15);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)(v8 + 20),
      (int)"AddLibraryLocation",
      v16);
    v17 = v21;
    *((_DWORD *)v8 + 5) = &LibraryTelemetry::AddLibraryLocation::`vftable';
    RealDisplayName = CLibraryAddLocationTask::InitializeWithNewLibraryName((char **)v8, v19, v20, pszPath, v17);
    if ( RealDisplayName >= 0 )
    {
      if ( a5 )
        CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v8, a5);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v8, 0x28u, 0) )
      {
        RealDisplayName = 0;
LABEL_13:
        CoTaskMemFree(pszPath);
        return RealDisplayName;
      }
      LastError = GetLastError();
      RealDisplayName = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        RealDisplayName = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        RealDisplayName = -2147467259;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v8, v9);
    goto LABEL_13;
  }
  return RealDisplayName;
}
