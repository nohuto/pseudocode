/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateItemStore@12 @ 0x69B98178 (_SHCreateItemStore@12.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x69C27DE3 (BindCtx_CreateWithObjectParam_9.c)
 *     ?CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z @ 0x69C27F11 (-CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z.c)
 *     ?_CreateStackItems@CEnumTask@@AAEJPAUIItemStore@@PAPAUIEnumIDList@@@Z @ 0x69C2A632 (-_CreateStackItems@CEnumTask@@AAEJPAUIItemStore@@PAPAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z @ 0x69C2AB83 (-_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@PAUIItemStore@@@Z @ 0x69C2BA59 (-_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY@@@@PAUII.c)
 *     ?_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z @ 0x69C2BE0D (-_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z.c)
 *     ?_ShouldStack@CEnumTask@@AAEHXZ @ 0x69C2C079 (-_ShouldStack@CEnumTask@@AAEHXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AAEXXZ @ 0x69C2C0BC (-_SortByCustomOrder@CEnumTask@@AAEXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z @ 0x69C2C408 (-s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CEnumTask::InternalResumeRT@<eax>(int a1@<esi>, LPCITEMIDLIST *this)
{
  int v2; // ecx
  HRESULT v3; // ebx
  int v4; // eax
  int v5; // ecx
  struct _DSA *v6; // esi
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  BOOL v10; // eax
  int v11; // eax
  int v12; // esi
  const struct _GUID *v14; // [esp+0h] [ebp-40h]
  void **v15; // [esp+4h] [ebp-3Ch]
  IBindCtx *pbc; // [esp+Ch] [ebp-34h] BYREF
  HDSA v17; // [esp+10h] [ebp-30h] BYREF
  const ITEMIDLIST *v18; // [esp+14h] [ebp-2Ch] BYREF
  void *ppv; // [esp+18h] [ebp-28h] BYREF
  struct IEnumIDList *v20; // [esp+1Ch] [ebp-24h] BYREF
  struct IShellFolder2 *v21; // [esp+20h] [ebp-20h] BYREF
  uintptr_t v22; // [esp+24h] [ebp-1Ch] BYREF
  _BYTE v23[16]; // [esp+2Ch] [ebp-14h] BYREF

  v3 = CGITCookieProvider::s_CreateInstance(&ppv, v14, v15);
  if ( v3 >= 0 )
  {
    v3 = BindCtx_CreateWithObjectParam_9(v2, (int)ppv, &pbc);
    if ( v3 < 0 )
    {
LABEL_40:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      goto LABEL_41;
    }
    v3 = SHBindWithFolder2Shim(0, this[12], pbc, (void **)&v21);
    if ( v3 < 0 )
    {
LABEL_39:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
      goto LABEL_40;
    }
    v22 = 0LL;
    v17 = 0;
    v18 = 0;
    v20 = 0;
    if ( CEnumTask::_ShouldStack((CEnumTask *)this) )
    {
      if ( ((_BYTE)this[24] & 0x18) != 0 )
      {
        LODWORD(v22) = this[17];
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
        if ( ((_BYTE)this[24] & 8) != 0 )
          CEnumTask::_FilterFlatItemStore((CEnumTask *)this, v21);
        v6 = (struct _DSA *)v20;
        goto LABEL_11;
      }
      v3 = SHCreateItemStore((int)this[12], a1, &v22);
      if ( v3 >= 0 )
      {
        v4 = CEnumTask::_EnumItemsFromFolder(this, v21, v22, (char *)&v22 + 4);
        v6 = (struct _DSA *)HIDWORD(v22);
        v3 = v4;
LABEL_11:
        if ( v3 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v5,
              (const EVENT_DESCRIPTOR *)Shell32_DefView_Stack_Start,
              v5,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v23);
          v3 = CEnumTask::_CreateStackItems((CEnumTask *)this, (struct IItemStore *)v22, &v20);
          if ( v3 >= 0 )
          {
            v8 = v22;
            v9 = (int)this[12];
            v22 = 0LL;
            v18 = (const ITEMIDLIST *)v8;
            v17 = v6;
            v3 = SHCreateItemStore(v9, (int)v6, &v22);
            if ( v3 >= 0 )
              v3 = CEnumTask::_EnumItemsToDPA((int)v20, __PAIR64__((unsigned int)v21, v22), 0, (int)&v22 + 4);
            ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))v20->lpVtbl->Release)(
              v20->lpVtbl->Release,
              v20);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v7,
              (const EVENT_DESCRIPTOR *)Shell32_DefView_Stack_Stop,
              v7,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v23);
        }
      }
    }
    else
    {
      if ( ((_BYTE)this[24] & 1) != 0 )
      {
        v10 = CanFolderApplyItemFilter(v21);
        v11 = CEnumTask::_IncrEnumFolder((CEnumTask *)this, v21, !v10);
      }
      else
      {
        v3 = SHCreateItemStore((int)this[12], a1, &v22);
        if ( v3 < 0 )
          goto LABEL_25;
        v11 = CEnumTask::_EnumItemsFromFolder(this, v21, v22, (char *)&v22 + 4);
      }
      v3 = v11;
    }
LABEL_25:
    if ( (_DWORD)v22 && !this[9] && (CEnumTask::_ShouldStack((CEnumTask *)this) || ((unsigned int)this[24] & 1) == 0) )
    {
      v12 = CEnumTask::_MergeEnum(this, 1, v21, v22, (char *)&v22 + 4, this[16]);
      if ( v12 >= 0 )
      {
        if ( v18 != this[17] )
          v12 = CEnumTask::_MergeEnum(this, 0, v21, v18, &v17, this[17]);
        if ( v12 >= 0 )
        {
          if ( ((_BYTE)this[24] & 4) != 0 )
            CEnumTask::_SortByCustomOrder((CEnumTask *)this);
          CEnumTask::_PushBatchToView(this, v21, this + 14, this + 15, v22);
        }
      }
      if ( v3 >= 0 )
        v3 = v12;
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v22);
    CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v22 + 1);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v18);
    CDSA_Base<tagITEMKEY>::Destroy(&v17);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v21->lpVtbl->Release)(
      v21->lpVtbl->Release,
      v21);
    goto LABEL_39;
  }
LABEL_41:
  (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST, HRESULT))(*(_DWORD *)&this[35]->mkid.cb + 12))(
    *(_DWORD *)(*(_DWORD *)&this[35]->mkid.cb + 12),
    this[35],
    v3);
  (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST, HRESULT))(*(_DWORD *)&this[35]->mkid.cb + 20))(
    *(_DWORD *)(*(_DWORD *)&this[35]->mkid.cb + 20),
    this[35],
    v3);
  return 0;
}
