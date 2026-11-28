/*
 * XREFs of ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098
 * Callers:
 *     _EnumCommonTasks@8 @ 0x69AA0630 (_EnumCommonTasks@8.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX@Z @ 0x69A8DD69 (-Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 *     ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0 (-Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69A97EDE (-Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GU.c)
 *     ?SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z @ 0x69A9B4B7 (-SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 *     ?_GetIconPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A9D2D2 (-_GetIconPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IsAssocHandlerNumberMoreThan@@YGHIPAUIEnumAssocHandlers@@@Z @ 0x69BA4F9A (-IsAssocHandlerNumberMoreThan@@YGHIPAUIEnumAssocHandlers@@@Z.c)
 */

int __fastcall EnumOpenTasks(struct IUnknown *a1, const unsigned __int16 *a2)
{
  struct IShellItemArray *v4; // ecx
  struct IShellItemArray *v5; // eax
  int MultiItemsDefaultCommand; // esi
  CSimpleTaskItem *lpVtbl; // edi
  int SingleItemSplitDefaultCommand; // eax
  struct IUnknown *v10; // [esp-10h] [ebp-38h]
  struct CSimpleTaskItem *v11; // [esp-Ch] [ebp-34h]
  int v12; // [esp-8h] [ebp-30h]
  struct IShellItem *v13; // [esp-4h] [ebp-2Ch]
  struct IShellItem *v14; // [esp+0h] [ebp-28h]
  const struct _GUID *v15; // [esp+0h] [ebp-28h]
  unsigned __int16 **v16; // [esp+4h] [ebp-24h]
  void **v17; // [esp+4h] [ebp-24h]
  int v18; // [esp+Ch] [ebp-1Ch]
  struct IContextMenu v19; // [esp+10h] [ebp-18h] BYREF
  void *v20; // [esp+14h] [ebp-14h] BYREF
  struct IUnknown *v21; // [esp+18h] [ebp-10h] BYREF
  LPWSTR ppwsz; // [esp+1Ch] [ebp-Ch] BYREF
  int v23; // [esp+20h] [ebp-8h]

  *(_DWORD *)a2 = 0;
  if ( SHGetItemArrayOfSelection(a1, 0, 16, &v20) >= 0 && IShellItemArray_GetEstimatedCount((_DWORD **)v20) >= 0 && v23 )
  {
    ppwsz = 0;
    v21 = 0;
    v18 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IUnknown **))(*(_DWORD *)v20 + 32))(
           *(_DWORD *)(*(_DWORD *)v20 + 32),
           v20,
           0,
           &v21) >= 0 )
    {
      _GetIconPath(v14, v16);
      if ( v23 == 1
        && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, _DWORD, const GUID *, GUID *, struct IContextMenu *))v21->__vftable[1].QueryInterface)(
             v21->__vftable[1].QueryInterface,
             v21,
             0,
             &BHID_EnumAssocHandlers,
             &_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &v19) >= 0 )
      {
        v18 = IsAssocHandlerNumberMoreThan((unsigned int)v14, (struct IEnumAssocHandlers *)v16);
        (*((void (__thiscall **)(_DWORD, struct IContextMenuVtbl *))v19.lpVtbl->QueryInterface + 2))(
          *((_DWORD *)v19.lpVtbl->QueryInterface + 2),
          v19.lpVtbl);
      }
    }
    v5 = (struct IShellItemArray *)ppwsz;
    if ( !ppwsz )
    {
      SHStrDupW(L"imageres.dll,-15", &ppwsz);
      v5 = (struct IShellItemArray *)ppwsz;
    }
    if ( v23 == 1 )
    {
      MultiItemsDefaultCommand = _CreateOpenWithSimpleTaskItem(
                                   0,
                                   v5,
                                   &v19,
                                   0,
                                   (struct CSimpleTaskItem **)v14,
                                   (unsigned int *)v16);
      if ( MultiItemsDefaultCommand >= 0 )
      {
        v13 = (struct IShellItem *)a2;
        lpVtbl = (CSimpleTaskItem *)v19.lpVtbl;
        if ( v18 )
          SingleItemSplitDefaultCommand = Create_SingleItemSplitDefaultCommand(
                                            (struct CSimpleTaskItem *)v19.lpVtbl,
                                            a1,
                                            (struct IShellItem *)v21,
                                            (struct CSimpleTaskItem *)&_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                            v13,
                                            v15,
                                            v17);
        else
          SingleItemSplitDefaultCommand = Create_SimpleUICommand(
                                            (struct CSimpleTaskItem *)v19.lpVtbl,
                                            0,
                                            v10,
                                            v11,
                                            v12,
                                            (struct IEnumUICommand *)v13,
                                            v15,
                                            v17);
        MultiItemsDefaultCommand = SingleItemSplitDefaultCommand;
        CSimpleTaskItem::Release(lpVtbl);
      }
    }
    else
    {
      MultiItemsDefaultCommand = Create_MultiItemsDefaultCommand(
                                   a1,
                                   (struct IUnknown *)v5,
                                   v4,
                                   a2,
                                   (const struct _GUID *)v14,
                                   (void **)v16);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v21);
  }
  else
  {
    MultiItemsDefaultCommand = -2147467259;
  }
  SafeRelease<IFolderFilter>((int *)&v20);
  return MultiItemsDefaultCommand;
}
