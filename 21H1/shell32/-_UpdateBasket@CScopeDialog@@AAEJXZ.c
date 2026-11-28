/*
 * XREFs of ?_UpdateBasket@CScopeDialog@@AAEJXZ @ 0x69A58C6F
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08 (-_DisplayNewScope@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z @ 0x69A58F7D (-_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z @ 0x69A5647B (-_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z @ 0x69A58076 (-_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z.c)
 */

HRESULT __thiscall CScopeDialog::_UpdateBasket(struct IFolderView2 *this)
{
  struct IFolderView2 *v1; // esi
  unsigned int v2; // ebx
  HRESULT v3; // edi
  struct IFolderView2Vtbl *lpVtbl; // ecx
  char *v5; // edx
  int (__thiscall *v6)(_DWORD, struct IFolderView2Vtbl *, char *, GUID *, IUnknown **); // ecx
  IUnknown *v7; // ecx
  struct IFolderView2Vtbl *v8; // eax
  LPCITEMIDLIST *AddRef; // ecx
  UINT v11; // eax
  struct IShellItem **v12; // eax
  struct IShellItem *v13; // eax
  IUnknown *ppunk; // [esp+4Ch] [ebp-1Ch] BYREF
  struct IShellItem *v17; // [esp+50h] [ebp-18h] BYREF
  struct IShellItem *v18; // [esp+54h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+58h] [ebp-10h] BYREF
  unsigned int v20; // [esp+5Ch] [ebp-Ch] BYREF
  unsigned int v21; // [esp+60h] [ebp-8h] BYREF

  v1 = this;
  v2 = 0;
  v3 = (*((int (__thiscall **)(_DWORD, struct IFolderView2Vtbl *))this[15].lpVtbl->QueryInterface + 7))(
         *((_DWORD *)this[15].lpVtbl->QueryInterface + 7),
         this[15].lpVtbl);
  if ( v1[19].lpVtbl )
  {
    lpVtbl = this[18].lpVtbl;
    ppunk = 0;
    v3 = (*((int (__thiscall **)(_DWORD, struct IFolderView2Vtbl *, unsigned int *))lpVtbl->QueryInterface + 3))(
           *((_DWORD *)lpVtbl->QueryInterface + 3),
           lpVtbl,
           &v20);
    v18 = 0;
    v5 = 0;
    if ( v3 >= 0 )
    {
      do
      {
        if ( (unsigned int)v5 >= v20 )
          break;
        v6 = (int (__thiscall *)(_DWORD, struct IFolderView2Vtbl *, char *, GUID *, IUnknown **))*((_DWORD *)this[18].lpVtbl->QueryInterface
                                                                                                 + 4);
        if ( v6(v6, this[18].lpVtbl, v5, &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &punk) )
          break;
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, struct IShellItem **))punk->__vftable[5].QueryInterface)(
               punk->__vftable[5].QueryInterface,
               punk,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v17);
        if ( v3 >= 0 )
        {
          v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *))punk->__vftable[1].AddRef)(
                 punk->__vftable[1].AddRef,
                 punk,
                 &v21);
          if ( v3 >= 0 && v21 == 1 )
          {
            if ( CScopeDialog::_AddItemToBasket(this, (IUnknown *)v17) >= 0 )
              IUnknown_Set(&ppunk, punk);
          }
          else
          {
            v3 = CScopeDialog::_ModifyExclusion((CScopeDialog *)this, PKA_APPEND, v17, (struct IScopeItem *)ppunk);
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v17->lpVtbl->Release)(
            v17->lpVtbl->Release,
            v17);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        v5 = (char *)&v18->lpVtbl + 1;
        v18 = (struct IShellItem *)((char *)v18 + 1);
      }
      while ( v3 >= 0 );
      v2 = 0;
    }
    v7 = ppunk;
    ppunk = 0;
    if ( v7 )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v7->Release)(v7->Release, v7);
    v1 = this;
  }
  if ( v3 >= 0 )
  {
    v8 = v1[20].lpVtbl;
    if ( v8 ? v8->QueryInterface : 0 )
    {
      AddRef = (LPCITEMIDLIST *)v8->AddRef;
      v11 = v8 ? (UINT)v8->QueryInterface : 0;
      v3 = STORAGE_SHCreateShellItemArrayFromIDLists(v11, AddRef, (IShellItemArray **)&ppunk);
      if ( v3 >= 0 )
      {
        v12 = (struct IShellItem **)v1[20].lpVtbl;
        if ( v12 )
          v13 = *v12;
        else
          v13 = 0;
        v17 = v13;
        do
        {
          if ( v2 >= (unsigned int)v13 )
            break;
          v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int, struct IShellItem **))ppunk->__vftable[2].Release)(
                 ppunk->__vftable[2].Release,
                 ppunk,
                 v2,
                 &v18);
          if ( v3 >= 0 )
          {
            CScopeDialog::_AddItemToBasket(this, (IUnknown *)v18);
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v18->lpVtbl->Release)(
              v18->lpVtbl->Release,
              v18);
          }
          v13 = v17;
          ++v2;
        }
        while ( v3 >= 0 );
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
      }
    }
  }
  return v3;
}
