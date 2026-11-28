/*
 * XREFs of ?Clear@HomeFolderSettings@@SGJXZ @ 0x69D0FCDA
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4626E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z @ 0x69D0FEC7 (-ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QAEXXZ @ 0x69D104AB (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QAEXXZ.c)
 */

int __thiscall HomeFolderSettings::Clear(void *this)
{
  int v1; // ebx
  LPCWSTR *v2; // edi
  struct FileExplorerLogging *v3; // eax
  WPARAM v5; // [esp-8h] [ebp-10Ch]
  LPARAM v6; // [esp+0h] [ebp-104h]
  void **v7; // [esp+10h] [ebp-F4h] BYREF
  _BYTE v8[12]; // [esp+14h] [ebp-F0h] BYREF
  int v9; // [esp+20h] [ebp-E4h]
  int v10; // [esp+2Ch] [ebp-D8h]
  GUID v11; // [esp+34h] [ebp-D0h] BYREF
  _BYTE v12[104]; // [esp+54h] [ebp-B0h] BYREF
  volatile signed __int32 *v13; // [esp+BCh] [ebp-48h] BYREF
  void *lpMem; // [esp+C8h] [ebp-3Ch]
  IID rclsid; // [esp+CCh] [ebp-38h] BYREF
  LPVOID ppv; // [esp+DCh] [ebp-28h] BYREF
  LPVOID v17; // [esp+E0h] [ebp-24h] BYREF
  _DWORD v18[4]; // [esp+E4h] [ebp-20h] BYREF
  char v19; // [esp+F4h] [ebp-10h] BYREF
  int v20; // [esp+100h] [ebp-4h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v7,
    (int)"ClearQuickAccess",
    (int)this);
  v7 = &FileExplorerTelemetry::ClearQuickAccess::`vftable';
  FileExplorerTelemetry::ClearQuickAccess::StartActivity((FileExplorerTelemetry::ClearQuickAccess *)&v7);
  v1 = 0;
  v20 = 0;
  HomeFolderSettings::ClearList(0);
  STORAGE_SHAddToRecentDocs(0, 0);
  rclsid.Data1 = -1823323739;
  *(_DWORD *)&rclsid.Data2 = 1140241896;
  *(_DWORD *)rclsid.Data4 = 1130467753;
  *(_DWORD *)&rclsid.Data4[4] = -1286317730;
  ppv = 0;
  LOBYTE(v20) = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  if ( CoCreateInstance(&rclsid, 0, 3u, &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &ppv) >= 0 )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 36))(*(_DWORD *)(*(_DWORD *)ppv + 36), ppv);
  v17 = 0;
  LOBYTE(v20) = 2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  if ( CoCreateInstance(&CLSID_SearchClearMruCommand, 0, 3u, &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &v17) >= 0 )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v17 + 36))(*(_DWORD *)(*(_DWORD *)v17 + 36), v17);
  v2 = (LPCWSTR *)v18;
  v18[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\OpenSavePidlMRU";
  v18[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRU";
  v18[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRULegacy";
  v18[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\FirstFolder";
  do
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, *v2);
    HIDWORD(v5) = *v2;
    LODWORD(v5) = 0;
    SHSendMessageBroadcastW(0x1Au, v5, v6);
    ++v1;
    ++v2;
  }
  while ( v1 != (&v19 < (char *)v18 ? 0 : 4) );
  SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v7, 0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v7 = &FileExplorerTelemetry::ClearQuickAccess::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v7);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v13);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  if ( v10 == 1 )
  {
    v10 = 2;
    v3 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v3 + 1), &v11);
  }
  v10 = 3;
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  return 0;
}
