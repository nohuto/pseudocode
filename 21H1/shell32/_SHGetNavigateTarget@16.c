/*
 * XREFs of _SHGetNavigateTarget@16 @ 0x69CBD4A2
 * Callers:
 *     _SHNavigateToFavorite@20 @ 0x69CBD59A (_SHNavigateToFavorite@20.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 */

HRESULT __fastcall SHGetNavigateTarget(IUnknown *punk, const ITEMIDLIST *a2, LPITEMIDLIST *a3, int a4)
{
  int v5; // edi
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-4h] BYREF

  *a3 = 0;
  pidl2 = a2;
  v7 = 1744896000;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPCITEMIDLIST *, int *))punk->__vftable[3].QueryInterface)(
         punk->__vftable[3].QueryInterface,
         punk,
         1,
         &pidl2,
         &v7);
  if ( v5 >= 0 )
  {
    if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, void **))punk->__vftable[3].AddRef)(
           punk->__vftable[3].AddRef,
           punk,
           0,
           1,
           &pidl2,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           0,
           &v8) < 0 )
    {
      return SHFullIDListFromFolderAndRelativeItem(punk, pidl2, a3);
    }
    else
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST *))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v8,
             a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v5;
}
