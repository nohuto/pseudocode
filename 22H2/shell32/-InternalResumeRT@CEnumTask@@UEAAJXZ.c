/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18047E420
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindWithFolder2Shim @ 0x180048688 (SHBindWithFolder2Shim.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180053630 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemStore @ 0x1803C3B4C (SHCreateItemStore.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x18047CCAC (BindCtx_CreateWithObjectParam_8.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x18047CDF8 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x1804801D4 (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x180480564 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x180480770 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x1804808A0 (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180481468 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x180481B48 (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x180481FD8 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x1804822E8 (-_ShouldStack@CEnumTask@@AEAAHXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x180482354 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x180482714 (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::InternalResumeRT(CEnumTask *this, const struct _GUID *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  LPBC v5; // r15
  struct _DSA *v6; // rsi
  IBindCtx *v7; // r14
  __int64 v8; // rdx
  char v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  BOOL v17; // eax
  int v18; // eax
  CEnumTask *v19; // rcx
  int v20; // esi
  LPBC v22; // [rsp+30h] [rbp-50h] BYREF
  struct _DSA *v23; // [rsp+38h] [rbp-48h] BYREF
  struct IItemStore *v24; // [rsp+40h] [rbp-40h] BYREF
  struct IShellFolder *v25; // [rsp+48h] [rbp-38h] BYREF
  struct IEnumIDList *v26; // [rsp+50h] [rbp-30h] BYREF
  void *v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  int v29[4]; // [rsp+68h] [rbp-18h] BYREF

  v4 = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, &v27);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_CreateWithObjectParam_8(v3, (__int64)v27, &v22);
    if ( v4 < 0 )
    {
LABEL_39:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      goto LABEL_40;
    }
    v5 = v22;
    v4 = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v22, &v25);
    if ( v4 < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      goto LABEL_39;
    }
    v6 = 0LL;
    v24 = 0LL;
    v7 = 0LL;
    v23 = 0LL;
    v28 = 0LL;
    v22 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (v9 & 0x18) != 0 )
      {
        v24 = (struct IItemStore *)*((_QWORD *)this + 16);
        (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)v24 + 8LL))(v24);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
          CEnumTask::_FilterFlatItemStore(this, (struct IShellFolder2 *)v25);
        goto LABEL_10;
      }
      v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v24);
      if ( v4 >= 0 )
      {
        v10 = CEnumTask::_EnumItemsFromFolder(this, v25);
        v6 = (struct _DSA *)v28;
        v4 = v10;
LABEL_10:
        if ( v4 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v11,
              &Shell32_DefView_Stack_Start,
              v12,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v29);
          v4 = CEnumTask::_CreateStackItems(this, v24, &v26);
          if ( v4 >= 0 )
          {
            v28 = 0LL;
            v7 = (IBindCtx *)v24;
            v16 = *((_QWORD *)this + 11);
            v24 = 0LL;
            v22 = v7;
            v23 = v6;
            v4 = SHCreateItemStore(v16, v13, &v24);
            if ( v4 >= 0 )
              v4 = CEnumTask::_EnumItemsToDPA(this, 0, (__int64)&v28);
            ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Release)(v26);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v14,
              &Shell32_DefView_Stack_Stop,
              v15,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v29);
        }
      }
    }
    else
    {
      if ( (v9 & 1) != 0 )
      {
        v17 = CanFolderApplyItemFilter(v25);
        v18 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v25, !v17);
      }
      else
      {
        v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v24);
        if ( v4 < 0 )
          goto LABEL_24;
        v18 = CEnumTask::_EnumItemsFromFolder(this, v25);
      }
      v4 = v18;
    }
LABEL_24:
    if ( v24
      && !*((_DWORD *)this + 16)
      && ((unsigned int)CEnumTask::_ShouldStack(this) || (*((_BYTE *)this + 172) & 1) == 0) )
    {
      v20 = CEnumTask::_MergeEnum(v19, 1, (__int64)&v28, *((_QWORD *)this + 15));
      if ( v20 >= 0 )
      {
        if ( v7 != *((IBindCtx **)this + 16) )
          v20 = CEnumTask::_MergeEnum(this, 0, (__int64)&v23, *((_QWORD *)this + 16));
        if ( v20 >= 0 )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
            CEnumTask::_SortByCustomOrder(this);
          CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)v25, (_DWORD)this + 104, (_DWORD)this + 112, (__int64)v24);
        }
      }
      if ( v4 >= 0 )
        v4 = v20;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v24);
    CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)&v28);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v22);
    CDSA_Base<_tagpropertykey>::Destroy(&v23);
    ((void (__fastcall *)(struct IShellFolder *))v25->lpVtbl->Release)(v25);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  return 0LL;
}
