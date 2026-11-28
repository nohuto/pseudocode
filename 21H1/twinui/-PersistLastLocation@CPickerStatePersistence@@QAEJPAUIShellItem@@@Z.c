/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148
 * Callers:
 *     ?v_PersistState@CPickerController@@MAEJXZ @ 0x10328A00 (-v_PersistState@CPickerController@@MAEJXZ.c)
 *     ?v_PersistState@CFilePickerController@@EAEJXZ @ 0x1033BAF0 (-v_PersistState@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x10307501 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1030A21F (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1030FA06 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10312089 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1033C39D (-StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QAEXXZ.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C595 (-_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z @ 0x103CF0F0 (-SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z.c)
 */

int __thiscall CPickerStatePersistence::PersistLastLocation(CPickerStatePersistence *this, IUnknown *punk)
{
  unsigned int v3; // ecx
  int VisitedFolder; // esi
  UINT v5; // eax
  LSTATUS v6; // eax
  HKEY v7; // eax
  struct FileExplorerLogging *v8; // eax
  LPITEMIDLIST v10; // [esp-4h] [ebp-E8h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-E4h]
  struct IShellItem *v12; // [esp+4h] [ebp-E0h]
  HKEY hKey; // [esp+10h] [ebp-D4h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-D0h] BYREF
  void **v15; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v16[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v17; // [esp+28h] [ebp-BCh]
  int v18; // [esp+34h] [ebp-B0h]
  GUID v19; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v20[104]; // [esp+5Ch] [ebp-88h] BYREF
  volatile signed __int32 *v21; // [esp+C4h] [ebp-20h] BYREF
  volatile signed __int32 *v22; // [esp+D0h] [ebp-14h] BYREF
  int v23; // [esp+E0h] [ebp-4h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"PersistLastLocation",
    (int)this);
  v15 = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  FilePickerTelemetryDesktop::PersistLastLocation::StartActivity((FilePickerTelemetryDesktop::PersistLastLocation *)&v15);
  v23 = 1;
  hKey = 0;
  if ( CPickerStatePersistence::_CreatePersistenceKey(this, v3, &hKey) < 0 )
  {
    VisitedFolder = SetLastVisitedFolder((const unsigned __int16 *)punk, v11, v12);
  }
  else
  {
    ppidl = 0;
    LOBYTE(v23) = 2;
    VisitedFolder = SHGetIDListFromObject(punk, &ppidl);
    if ( VisitedFolder >= 0 )
    {
      v5 = ILGetSize(ppidl);
      v6 = RegSetValueExW(hKey, L"LastLocation", 0, 3u, (const BYTE *)ppidl, v5);
      VisitedFolder = v6;
      if ( v6 > 0 )
        VisitedFolder = (unsigned __int16)v6 | 0x80070000;
    }
    LOBYTE(v23) = 1;
    v10 = ppidl;
    ppidl = 0;
    CoTaskMemFree(v10);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v15,
    VisitedFolder);
  LOBYTE(v23) = 0;
  v7 = hKey;
  hKey = 0;
  if ( v7 )
    RegCloseKey(v7);
  v23 = -1;
  v15 = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  v23 = 3;
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
  LOBYTE(v23) = 5;
  wil::details::shared_buffer::reset(&v21);
  LOBYTE(v23) = 4;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v8 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v8 + 1), &v19);
  }
  v18 = 3;
  LOBYTE(v23) = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return VisitedFolder;
}
