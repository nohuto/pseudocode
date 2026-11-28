/*
 * XREFs of ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180465050
 * Callers:
 *     ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180466100 (-RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180007024 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     GetParentAndChildIDListFromItem @ 0x18008F4A4 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180467C60 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18046A1E4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x18046A390 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18046A7A0 (-_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATIO.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18046A8F4 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18046BACC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18046C0DC (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18046C2E0 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::MoveItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  CFSTransfer *v9; // r14
  CFSTransfer *v10; // rcx
  int IsOperationUnderSameSyncRoot; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  bool v14; // r12
  int ParentAndChildIDListFromItem; // edi
  BOOL v16; // ebx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rbx
  struct IShellItem **v18; // r15
  bool v20[8]; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem **v21; // [rsp+38h] [rbp-38h]
  struct IShellItem *v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v26; // [rsp+60h] [rbp-10h] BYREF

  v22 = a3;
  v21 = a6;
  *a6 = 0LL;
  v9 = (CFSTransfer *)((char *)this - 8);
  if ( CFSTransfer::_InitTransferInfoSrc(
         (CFSTransfer *)((char *)this - 8),
         a2,
         a3,
         *((_DWORD *)this + 42) != 0 ? 4 : 1,
         a5) < 0 )
  {
    IsOperationUnderSameSyncRoot = -2147024879;
    goto LABEL_33;
  }
  IsOperationUnderSameSyncRoot = CFSTransfer::_SetNameDst(v9, a4);
  if ( IsOperationUnderSameSyncRoot >= 0 )
  {
    if ( CFSTransfer::_ShouldExcludeItem(v10, a2) )
    {
      IsOperationUnderSameSyncRoot = 2555912;
      goto LABEL_33;
    }
    v13 = 0;
    v25 = 0;
    v14 = 0;
    v20[0] = 0;
    if ( *((_DWORD *)this + 42) || (a5 & 0x4000) != 0 )
    {
      IsOperationUnderSameSyncRoot = 0;
    }
    else
    {
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationUnderSameSyncRoot(
                                       v9,
                                       (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v25);
      v13 = v25;
    }
    if ( IsOperationUnderSameSyncRoot >= 0 )
    {
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationPermissibleForSharedFolders(v12, a2, v22, v13);
      if ( IsOperationUnderSameSyncRoot >= 0 )
      {
        if ( !*((_DWORD *)this + 42) )
        {
          IsOperationUnderSameSyncRoot = CFSTransfer::_IsAllowedRecycleBinOperation(v9, v13, v20);
          if ( IsOperationUnderSameSyncRoot < 0 )
            goto LABEL_33;
          v14 = v20[0];
        }
        v26 = 0LL;
        v25 = 0;
        ParentAndChildIDListFromItem = -2147467259;
        if ( IsFileSystemItem(v22) && *((_DWORD *)this + 40) == 1 )
        {
          v16 = 0;
          if ( ((int (__fastcall *)(struct IShellItem *, __int64 *))a2->lpVtbl->GetParent)(a2, &v23) < 0 )
            goto LABEL_36;
          if ( (*(int (__fastcall **)(__int64, struct IShellItem *, __int64, LPVOID *))(*(_QWORD *)v23 + 56LL))(
                 v23,
                 v22,
                 0x10000000LL,
                 &pv) >= 0 )
            v16 = (_DWORD)pv == 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          if ( !v16 )
          {
LABEL_36:
            if ( (a5 & 0x200) != 0 )
            {
              ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                               a2,
                                               (__int64)&GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                                               &v22,
                                               &pv);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                GetParent = v22->lpVtbl->GetParent;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  &v26,
                  0LL);
                ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, LPVOID *, unsigned int *))GetParent)(
                                                 v22,
                                                 pv,
                                                 &v26,
                                                 &v25);
                ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
                CoTaskMemFree(pv);
              }
            }
          }
        }
        v18 = v21;
        IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v9, a5, v14, v21);
        if ( IsOperationUnderSameSyncRoot == -2144927710 )
        {
          if ( !*((_DWORD *)this + 42) )
          {
LABEL_30:
            if ( v26 )
              CoTaskMemFree(v26);
            goto LABEL_33;
          }
          IsOperationUnderSameSyncRoot = -2144927711;
        }
        if ( IsOperationUnderSameSyncRoot >= 0
          && ParentAndChildIDListFromItem >= 0
          && (int)GetParentAndChildIDListFromItem(
                    *v18,
                    (__int64)&GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                    &v23,
                    (LPVOID *)&v22) >= 0 )
        {
          (*(void (__fastcall **)(__int64, struct IShellItem *, LPVOID, _QWORD))(*(_QWORD *)v23 + 40LL))(
            v23,
            v22,
            v26,
            v25);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          CoTaskMemFree(v22);
        }
        goto LABEL_30;
      }
    }
  }
LABEL_33:
  CFSTransfer::_ClearTransferInfo(v9);
  return (unsigned int)IsOperationUnderSameSyncRoot;
}
