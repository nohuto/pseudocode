/*
 * XREFs of _ILIsParent @ 0x180082440
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000C1B0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180041434 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180079C50 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B8588 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsParent @ 0x1800D3550 (ILIsParent.c)
 *     ILFindChild @ 0x1800D5410 (ILFindChild.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EB5A0 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsSpecialFolderChild @ 0x1800EC354 (IsSpecialFolderChild.c)
 *     ?TryTranslate@RegistryBasedIdListAliasTranslator@@QEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012A5AC (-TryTranslate@RegistryBasedIdListAliasTranslator@@QEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$.c)
 *     ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180299690 (-_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?IsChildSuspended@FileSystemInterruptSource@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A07E8 (-IsChildSuspended@FileSystemInterruptSource@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A84E0 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034443C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180345E40 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18037C35C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180382DF0 (-IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180384630 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1803867BC (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180386884 (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1803AD750 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180449750 (-_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_OpenFolderIfNotAlreadyOpenEnumProc@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1804497E0 (-_OpenFolderIfNotAlreadyOpenEnumProc@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180493AF8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180493E44 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804960D0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180497024 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180497314 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1804AEDC4 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804CC6C0 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053BE84 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18053C1DC (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ILIsParentCSIDL @ 0x180556268 (ILIsParentCSIDL.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055A360 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18055F690 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180562874 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18056DF80 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x18058AD78 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     _DoesChangeAffectItem @ 0x18058CDDC (_DoesChangeAffectItem.c)
 *     ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18058D450 (-IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

unsigned __int16 *__fastcall ILIsParent(unsigned __int16 *Buf2, unsigned __int16 *Src, int a3)
{
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  char *v10; // rdi
  size_t v11; // r12
  int v12; // ebx
  LPMALLOC v13; // r14
  __int64 v14; // rbx
  int v15; // r8d
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r9d
  int v18; // r11d
  __int64 v19; // rcx
  unsigned __int16 *v20; // rdx
  int v21; // r10d
  __int64 v22; // rcx
  __int64 v24; // rax
  _WORD *v25; // rax
  int v26; // eax
  LPMALLOC ppMalloc; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+38h] [rbp-40h] BYREF

  if ( !Buf2 || !Src )
    return 0LL;
  v5 = Buf2;
  v6 = Src;
  while ( v5 )
  {
    v7 = *v5;
    if ( !(_WORD)v7 )
      break;
    if ( !v6 )
      return 0LL;
    v8 = *v6;
    if ( !(_WORD)v8 )
      return 0LL;
    v5 = (unsigned __int16 *)((char *)v5 + v7);
    v6 = (unsigned __int16 *)((char *)v6 + v8);
  }
  if ( a3 )
  {
    if ( !v6 )
      return 0LL;
    v24 = *v6;
    if ( !(_WORD)v24 )
      return 0LL;
    v25 = (unsigned __int16 *)((char *)v6 + v24);
    if ( v25 )
    {
      if ( *v25 )
        return 0LL;
    }
  }
  v9 = (unsigned int)((_DWORD)v6 - (_DWORD)Src);
  if ( (int)v9 + 2 < (unsigned int)v9 )
    return 0LL;
  v10 = (char *)CoTaskMemAlloc((unsigned int)(v9 + 2));
  if ( !v10 )
    return 0LL;
  v11 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v10);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset_0(v10, 0, v11);
  memcpy_0(v10, Src, (unsigned int)((_DWORD)v6 - (_DWORD)Src));
  *(_WORD *)&v10[v9] = 0;
  ppMalloc = 0LL;
  v12 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
  v13 = ppMalloc;
  if ( v12 >= 0 )
  {
    v14 = 0x10000000LL;
    if ( v10 == (char *)Buf2 )
    {
      v12 = 0;
    }
    else
    {
      v15 = 2;
      v16 = (unsigned __int16 *)v10;
      v17 = 2;
      v18 = 0;
      do
      {
        v19 = *v16;
        if ( !(_WORD)v19 )
          break;
        v17 += v19;
        ++v18;
        v16 = (unsigned __int16 *)((char *)v16 + v19);
      }
      while ( v16 );
      v20 = Buf2;
      v21 = 0;
      do
      {
        v22 = *v20;
        if ( !(_WORD)v22 )
          break;
        v15 += v22;
        ++v21;
        v20 = (unsigned __int16 *)((char *)v20 + v22);
      }
      while ( v20 );
      if ( v17 == v15 && v18 == v21 && !memcmp_0(v10, Buf2, v17) )
      {
        v12 = 0;
      }
      else
      {
        if ( ((__int64 (__fastcall *)(LPMALLOC, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
               v13,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v28) < 0 )
          v14 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v26 = ((__int64 (__fastcall *)(LPMALLOC, __int64, char *, unsigned __int16 *))v13->lpVtbl[2].AddRef)(
                v13,
                v14,
                v10,
                Buf2);
        v13 = ppMalloc;
        v12 = v26;
      }
    }
  }
  if ( v13 )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v13->lpVtbl->Release)(v13);
  }
  CoTaskMemFree(v10);
  if ( v12 )
    return 0LL;
  return v6;
}
