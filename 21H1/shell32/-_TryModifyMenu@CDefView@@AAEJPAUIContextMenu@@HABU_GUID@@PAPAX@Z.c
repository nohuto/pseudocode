/*
 * XREFs of ?_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z @ 0x69C06D6E
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C068D9 (-_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7 (-_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDefView::_TryModifyMenu(
        CDefView *this,
        struct IContextMenu *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT ItemObject; // edi
  struct IDataObject *v7; // eax
  struct IDataObject *v9; // [esp+10h] [ebp-28h]
  HKEY v10; // [esp+14h] [ebp-24h]
  void *v11; // [esp+28h] [ebp-10h] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-Ch] BYREF
  void *v13; // [esp+30h] [ebp-8h] BYREF

  *a5 = 0;
  ItemObject = IUnknown_QueryService(
                 *((IUnknown **)this + 19),
                 (const GUID *const)&SID_SShellFolderViewCM,
                 &_GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
                 &ppvOut);
  if ( ItemObject < 0 )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **), struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             a4,
             a5);
  v7 = 0;
  v11 = 0;
  if ( !a3 )
  {
    ItemObject = CDefView::GetItemObject(this, 1u, &_GUID_0000010e_0000_0000_c000_000000000046, &v11);
    v7 = (struct IDataObject *)v11;
  }
  if ( ItemObject >= 0 )
  {
    IShellExtInit_Initialize(
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 102),
      (COpenWithMenu *)ppvOut,
      v7,
      0,
      v9,
      v10);
    ItemObject = (*(int (__thiscall **)(_DWORD, void *, struct IContextMenu *, void **))(*(_DWORD *)ppvOut + 12))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                   ppvOut,
                   a2,
                   &v13);
    if ( ItemObject >= 0 )
    {
      ItemObject = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v13)(
                     **(_DWORD **)v13,
                     v13,
                     a4,
                     a5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    SafeRelease<IFolderFilter>((int *)&v11);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  if ( ItemObject < 0 )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **), struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             a4,
             a5);
  return ItemObject;
}
