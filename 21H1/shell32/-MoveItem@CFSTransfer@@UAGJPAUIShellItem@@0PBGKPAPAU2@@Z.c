/*
 * XREFs of ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0
 * Callers:
 *     ?RenameItem@CFSTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69C15710 (-RenameItem@CFSTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?IsFileSystemItem@@YG_NPAUIShellItem@@@Z @ 0x6990C0AD (-IsFileSystemItem@@YG_NPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 *     ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AAEJPAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C18F79 (-_IsOperationPermissibleForSharedFolders@CFSTransfer@@AAEJPAUIShellItem@@0W4SYNC_ROOT_OPERATION_.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHel.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AAEJPBG@Z @ 0x69C1A301 (-_SetNameDst@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z @ 0x69C1A49D (-_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z.c)
 */

int __stdcall CFSTransfer::MoveItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  CFSTransfer *v6; // esi
  bool v7; // cf
  CFSTransfer *v8; // ecx
  int IsOperationUnderSameSyncRoot; // edi
  int v10; // eax
  struct IShellItem *v11; // edi
  int (__thiscall *v12)(_DWORD, void *, LPVOID, _DWORD *, int *); // esi
  _DWORD *v13; // eax
  int ParentAndChildIDListFromItem; // [esp+14h] [ebp-34h] BYREF
  CFSTransfer *v16; // [esp+18h] [ebp-30h] BYREF
  void *v17; // [esp+1Ch] [ebp-2Ch] BYREF
  struct IShellItem *v18; // [esp+20h] [ebp-28h] BYREF
  void *v19; // [esp+24h] [ebp-24h] BYREF
  LPVOID pv; // [esp+28h] [ebp-20h] BYREF
  int v21; // [esp+2Ch] [ebp-1Ch] BYREF
  void (__stdcall *v22)(LPVOID); // [esp+30h] [ebp-18h] BYREF
  CFSTransfer *v23; // [esp+34h] [ebp-14h] BYREF
  int v24; // [esp+44h] [ebp-4h]

  *a6 = 0;
  v6 = (CFSTransfer *)((char *)this - 4);
  v7 = *((_DWORD *)this + 22) != 0;
  v18 = a2;
  v19 = a3;
  v16 = (CFSTransfer *)((char *)this - 4);
  if ( CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 4), a2, a3, v7 ? 4 : 1, a5) < 0 )
  {
    IsOperationUnderSameSyncRoot = -2147024879;
    goto LABEL_34;
  }
  IsOperationUnderSameSyncRoot = CFSTransfer::_SetNameDst((CFSTransfer *)((char *)this - 4), a4);
  if ( IsOperationUnderSameSyncRoot >= 0 )
  {
    if ( CFSTransfer::_ShouldExcludeItem(v8, v18) )
    {
      IsOperationUnderSameSyncRoot = 2555912;
      goto LABEL_34;
    }
    v10 = 0;
    ParentAndChildIDListFromItem = 0;
    LOBYTE(v17) = 0;
    if ( *((_DWORD *)this + 22) || (a5 & 0x4000) != 0 )
    {
      IsOperationUnderSameSyncRoot = 0;
    }
    else
    {
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationUnderSameSyncRoot(
                                       (CFSTransfer *)((char *)this - 4),
                                       (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&ParentAndChildIDListFromItem);
      v10 = ParentAndChildIDListFromItem;
    }
    if ( IsOperationUnderSameSyncRoot >= 0 )
    {
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationPermissibleForSharedFolders(v18, v19, v10);
      if ( IsOperationUnderSameSyncRoot >= 0 )
      {
        if ( *((_DWORD *)this + 22)
          || (IsOperationUnderSameSyncRoot = CFSTransfer::_IsAllowedRecycleBinOperation(
                                               (char *)this - 4,
                                               ParentAndChildIDListFromItem,
                                               &v17),
              IsOperationUnderSameSyncRoot >= 0) )
        {
          v23 = 0;
          v24 = 0;
          v21 = 0;
          ParentAndChildIDListFromItem = -2147467259;
          if ( IsFileSystemItem(v19) && *((_DWORD *)this + 20) == 1 )
          {
            pv = 0;
            v11 = v18;
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, struct IShellItem **))v18->lpVtbl->GetParent)(
                   v18->lpVtbl->GetParent,
                   v18,
                   &v18) < 0 )
              goto LABEL_37;
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, void *, int, void (__stdcall **)(LPVOID)))v18->lpVtbl->Compare)(
                   v18->lpVtbl->Compare,
                   v18,
                   v19,
                   0x10000000,
                   &v22) >= 0
              && !v22 )
            {
              pv = (LPVOID)1;
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v18->lpVtbl->Release)(
              v18->lpVtbl->Release,
              v18);
            if ( !pv )
            {
LABEL_37:
              if ( (a5 & 0x200) != 0 )
              {
                ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                                 v11,
                                                 (int)&_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                                                 &v19,
                                                 &pv);
                if ( ParentAndChildIDListFromItem >= 0 )
                {
                  v12 = *(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD *, int *))(*(_DWORD *)v19 + 16);
                  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
                  ParentAndChildIDListFromItem = v12(v12, v19, pv, v13, &v21);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
                  CoTaskMemFree(pv);
                }
              }
            }
            v6 = (CFSTransfer *)((char *)this - 4);
          }
          IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v6, a5, (bool)v17, a6);
          if ( IsOperationUnderSameSyncRoot == -2144927710 )
          {
            if ( !*((_DWORD *)this + 22) )
            {
LABEL_31:
              v24 = -1;
              if ( v23 )
              {
                v16 = v23;
                v22 = CoTaskMemFree;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v16);
              }
              goto LABEL_34;
            }
            IsOperationUnderSameSyncRoot = -2144927711;
          }
          if ( IsOperationUnderSameSyncRoot >= 0
            && ParentAndChildIDListFromItem >= 0
            && GetParentAndChildIDListFromItem(
                 (_DWORD **)*a6,
                 (int)&_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                 &v17,
                 &pv) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, LPVOID, CFSTransfer *, int))(*(_DWORD *)v17 + 20))(
              *(_DWORD *)(*(_DWORD *)v17 + 20),
              v17,
              pv,
              v23,
              v21);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
            CoTaskMemFree(pv);
            v6 = v16;
          }
          goto LABEL_31;
        }
      }
    }
  }
LABEL_34:
  CFSTransfer::_ClearTransferInfo(v6);
  return IsOperationUnderSameSyncRoot;
}
