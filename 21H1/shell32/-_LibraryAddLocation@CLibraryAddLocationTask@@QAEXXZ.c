/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SGKPAX@Z @ 0x69CA6D20 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x69A7A82F (-ContinueOnCurrentThread@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69CA3F1C (-CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47 (-CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z.c)
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 *     _CreateProgressDialog@16 @ 0x69CA4B43 (_CreateProgressDialog@16.c)
 *     _LaunchCFDForLibrary@16 @ 0x69CA53F3 (_LaunchCFDForLibrary@16.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z @ 0x69CA696A (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z.c)
 *     _CLibraryLocationFileDialogEvent_CreateInstance@12 @ 0x69CA6D8E (_CLibraryLocationFileDialogEvent_CreateInstance@12.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 *     _INamedPropertyStore_GetBool@12 @ 0x69CB9809 (_INamedPropertyStore_GetBool@12.c)
 */

void __thiscall CLibraryAddLocationTask::_LibraryAddLocation(LPCITEMIDLIST *this)
{
  int ProgressDialog; // edi
  ITEMIDLIST *v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **); // ecx
  int v7; // ecx
  void *v8; // [esp+10h] [ebp-5Ch] BYREF
  void *v9; // [esp+14h] [ebp-58h] BYREF
  void *ppv; // [esp+18h] [ebp-54h] BYREF
  void *v11; // [esp+1Ch] [ebp-50h] BYREF
  void *v12; // [esp+20h] [ebp-4Ch] BYREF
  _BYTE v13[16]; // [esp+24h] [ebp-48h] BYREF
  _BYTE v14[12]; // [esp+34h] [ebp-38h] BYREF
  int v15; // [esp+40h] [ebp-2Ch]
  BOOL pfRet; // [esp+48h] [ebp-24h] BYREF
  _BYTE v17[28]; // [esp+4Ch] [ebp-20h] BYREF
  int v18; // [esp+68h] [ebp-4h]

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 5),
    (wil::details::StoredCallContextInfo *)v13);
  v18 = 0;
  ProgressDialog = -2147418113;
  v12 = 0;
  if ( this[2] )
  {
    ProgressDialog = SHCreateItemFromIDList(this[2], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( ProgressDialog < 0 )
      goto LABEL_29;
    ProgressDialog = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v12);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  else
  {
    v3 = (ITEMIDLIST *)this[1];
    if ( !v3 )
      goto LABEL_29;
    ProgressDialog = (int)CLibrarySaveOperation::CreateForNewLibrary(v3, (int)v3, (IUnknown **)&v12);
  }
  if ( ProgressDialog >= 0 )
  {
    ppv = 0;
    if ( this[3] )
    {
      ProgressDialog = SHCreateItemFromIDList(this[3], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      ProgressDialog = CLibraryLocationFileDialogEvent_CreateInstance(*((struct IShellItem **)v12 + 4), &v11);
      if ( ProgressDialog < 0 )
      {
LABEL_28:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        goto LABEL_29;
      }
      ProgressDialog = LaunchCFDForLibrary((int)*this, *((va_list *)v12 + 4), v11, (int)&ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CreateProgressDialog(0x8770u, 0x8777u, v4, (int)&v11);
      if ( ProgressDialog >= 0 )
      {
        ProgressDialog = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, _DWORD, int, _DWORD))(*(_DWORD *)v11 + 12))(
                           *(_DWORD *)(*(_DWORD *)v11 + 12),
                           v11,
                           *this,
                           0,
                           32,
                           0);
        if ( ProgressDialog >= 0 )
        {
          if ( (byte_69D46941 & 0x10) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v5,
              (const EVENT_DESCRIPTOR *)PerfTrack_LibraryLocation_AddedToLib_Start,
              v5,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v17);
          pfRet = 1;
          v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **))(**((_DWORD **)v12 + 4) + 12);
          if ( v6(v6, *((_DWORD *)v12 + 4), 0, &BHID_SFObject, &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e, &v8) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v8 + 48))(
                   *(_DWORD *)(*(_DWORD *)v8 + 48),
                   v8,
                   0,
                   &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v9) >= 0 )
            {
              INamedPropertyStore_GetBool(v9, &pfRet);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
          }
          ProgressDialog = CommitLibraryChanges((IUnknown *)v11, (int)v12, (IShellItem *)ppv);
          if ( ProgressDialog >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane((CLibraryAddLocationTask *)this, *((IUnknown **)v12 + 4));
            if ( !pfRet )
              EnumShellBrowsers(ResetViewSettingsCallback, *((_DWORD *)v12 + 4));
          }
          if ( (byte_69D46941 & 0x10) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v7,
              (const EVENT_DESCRIPTOR *)PerfTrack_LibraryLocation_AddedToLib_Stop,
              v7,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v17);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 16))(*(_DWORD *)(*(_DWORD *)v11 + 16), v11);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    goto LABEL_28;
  }
LABEL_29:
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)(this + 5),
    ProgressDialog);
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
}
