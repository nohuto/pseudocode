/*
 * XREFs of ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z @ 0x69B66836 (-_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B67466 (-_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z @ 0x69B67511 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ @ 0x69B67997 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ.c)
 *     _DataObj_GetFolderIDList@8 @ 0x69CB2DDB (_DataObj_GetFolderIDList@8.c)
 */

int __stdcall CMergedFldrDropTarget::DragEnter(
        IUnknown **this,
        struct IDataObject *punk,
        IUnknown *a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  const struct _ITEMIDLIST_ABSOLUTE **v5; // esi
  CMergedFldrDropTarget *v6; // ecx
  int IsCommonIDList; // eax
  CMergedFldrDropTarget *v8; // ecx
  CMergedFolder *v9; // ecx
  void *v10; // eax
  int Namespace; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ecx
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  struct CMergedFldrNamespace *v15; // [esp+14h] [ebp-8h] BYREF

  IDLData_InitializeClipboardFormats();
  IUnknown_Set(this + 6, punk);
  CMergedFldrDropTarget::_SetDropEffectFolders((CMergedFldrDropTarget *)this);
  v5 = (const struct _ITEMIDLIST_ABSOLUTE **)(this + 9);
  if ( DataObj_GetFolderIDList(punk, this + 9) >= 0 )
  {
    IsCommonIDList = CMergedFldrDropTarget::_IsCommonIDList(v6, *v5);
    this[8] = (IUnknown *)IsCommonIDList;
    if ( !IsCommonIDList
      && SHBindToObject(0, (LPCITEMIDLIST)*v5, 0, &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv) >= 0 )
    {
      this[8] = (IUnknown *)CMergedFldrDropTarget::_IsCommonWrappedIDList(v8, punk, (struct IAugmentedShellFolder *)ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  v9 = (CMergedFolder *)this[3];
  if ( *((_DWORD *)v9 + 23) )
  {
    if ( CoCreateInstance(&CLSID_CDBurn, 0, 1u, &_GUID_000214e8_0000_0000_c000_000000000046, (LPVOID *)&v15) < 0 )
      goto LABEL_18;
    ppv = (void *)(*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, IUnknown_vtbl *, _DWORD, _DWORD))(*(_DWORD *)v15 + 12))(
                    *(_DWORD *)(*(_DWORD *)v15 + 12),
                    v15,
                    this[3][11].__vftable,
                    0,
                    0);
    if ( (int)ppv < 0 )
      goto LABEL_16;
    v10 = (void *)(**(int (__thiscall ***)(_DWORD, struct CMergedFldrNamespace *, GUID *, char *))v15)(
                    **(_DWORD **)v15,
                    v15,
                    &_GUID_00000122_0000_0000_c000_000000000046,
                    (char *)this + 16);
LABEL_15:
    ppv = v10;
LABEL_16:
    (*(void (__thiscall **)(_DWORD, struct CMergedFldrNamespace *))(*(_DWORD *)v15 + 8))(
      *(_DWORD *)(*(_DWORD *)v15 + 8),
      v15);
    if ( (int)ppv >= 0 )
    {
      IUnknown_SetSite(this[4], this[5]);
      QueryInterface = this[4]->__vftable[1].QueryInterface;
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, struct IDataObject *, IUnknown *, LONG, LONG, unsigned int *))QueryInterface)(
        QueryInterface,
        this[4],
        punk,
        a3,
        a4.x,
        a4.y,
        a5);
    }
    goto LABEL_18;
  }
  v15 = 0;
  if ( this[8] )
    Namespace = CMergedFolder::_FindNamespace(v9, 4u, 4u, (unsigned int)v9, &v15);
  else
    Namespace = CMergedFolder::_FindNamespace(v9, 0x400u, 0x400u, (unsigned int)v9, &v15);
  if ( Namespace >= 0
    && SHBindToObject(0, *((LPCITEMIDLIST *)v15 + 5), 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&v15) >= 0 )
  {
    v10 = (void *)(*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, IUnknown *, GUID *, char *))(*(_DWORD *)v15 + 32))(
                    *(_DWORD *)(*(_DWORD *)v15 + 32),
                    v15,
                    this[7],
                    &_GUID_00000122_0000_0000_c000_000000000046,
                    (char *)this + 16);
    goto LABEL_15;
  }
LABEL_18:
  this[10] = a3;
  this[11] = (IUnknown *)*a5;
  return 0;
}
