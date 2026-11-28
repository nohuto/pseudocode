/*
 * XREFs of _GetRootLibraryFromItem@8 @ 0x69903BCE
 * Callers:
 *     ?IsFilteredSet@@YGHPAUIShellItem@@@Z @ 0x69903B94 (-IsFilteredSet@@YGHPAUIShellItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z @ 0x69AE3416 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z.c)
 *     _GetRootLibraryFromItemOrSearch@8 @ 0x69CB8AD2 (_GetRootLibraryFromItemOrSearch@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 */

int __fastcall GetRootLibraryFromItem(IUnknown *a1, IUnknown **ppunk)
{
  int v3; // edi
  int v5; // [esp+0h] [ebp-1Ch]
  struct IShellItem **v6; // [esp+4h] [ebp-18h]
  void *v7; // [esp+Ch] [ebp-10h] BYREF
  IUnknown *punk; // [esp+10h] [ebp-Ch] BYREF
  struct IShellItem v9; // [esp+14h] [ebp-8h] BYREF
  IUnknown *ppunka; // [esp+18h] [ebp-4h] BYREF

  ppunka = a1;
  *ppunk = 0;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))a1->AddRef)(a1->AddRef, a1);
  while ( !*ppunk )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))ppunka->__vftable[1].QueryInterface)(
           ppunka->__vftable[1].QueryInterface,
           ppunka,
           0,
           &BHID_SFObject,
           &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v7) >= 0 )
    {
      if ( ConvertItemEnumMode(ppunka, 0, FEM_NAVIGATION, &v9, v5, v6) >= 0 )
      {
        IUnknown_Set(&ppunka, (IUnknown *)v9.lpVtbl);
        (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v9.lpVtbl->QueryInterface + 2))(
          *((_DWORD *)v9.lpVtbl->QueryInterface + 2),
          v9.lpVtbl);
      }
      IUnknown_Set(ppunk, ppunka);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))ppunka->__vftable[1].AddRef)(
           ppunka->__vftable[1].AddRef,
           ppunka,
           &punk) < 0 )
      break;
    IUnknown_Set(&ppunka, punk);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  v3 = *ppunk != 0 ? 0x7FFFBFFB : 0;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunka->Release)(ppunka->Release, ppunka);
  return v3 - 2147467259;
}
