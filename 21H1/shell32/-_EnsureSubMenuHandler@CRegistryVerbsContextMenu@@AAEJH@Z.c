/*
 * XREFs of ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z @ 0x69B16FA5
 * Callers:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@@Z @ 0x69B1763C (-_InitMenuPopup@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69B17687 (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetSubMenuHandler@CRegistryVerbArray@@QAEXHPAUIContextMenu@@@Z @ 0x69C2CFF8 (-SetSubMenuHandler@CRegistryVerbArray@@QAEXHPAUIContextMenu@@@Z.c)
 */

HRESULT __thiscall CRegistryVerbsContextMenu::_EnsureSubMenuHandler(HDSA *this, int i)
{
  HDSA *v2; // esi
  HRESULT v3; // edi
  HMENU v4; // eax
  int (__thiscall *v5)(_DWORD, void *, _DWORD); // esi
  _DWORD *ItemPtr; // eax
  HDSA *v7; // esi
  _DWORD *v8; // eax
  struct IDataObject *v10; // [esp+0h] [ebp-20h]
  HKEY v11; // [esp+4h] [ebp-1Ch]
  unsigned int v12; // [esp+Ch] [ebp-14h]
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-8h] BYREF

  v2 = this + 16;
  v3 = -2147467259;
  if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(this[16], i) + 38) )
    return 0;
  v4 = (HMENU)*((_DWORD *)g_pfn_DSA_GetItemPtr(*v2, i) + 36);
  v12 = (unsigned int)v4;
  if ( v4 )
  {
    DeleteMenu(v4, 0, 0x400u);
    v3 = SHCoCreateInstance(0, &CLSID_EnumExplorerCommandOnMenu, 0, &_GUID_974fc285_a627_490d_a293_0f5e8ab987fe, &ppv);
    if ( v3 >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppv + 12);
      ItemPtr = g_pfn_DSA_GetItemPtr(this[16], i);
      v3 = v5(v5, ppv, ItemPtr[39]);
      if ( v3 >= 0 )
      {
        v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, IUnknown **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_000214e4_0000_0000_c000_000000000046,
               &punk);
        if ( v3 >= 0 )
        {
          v7 = this;
          IUnknown_SetSite(punk, this != 0 ? (IUnknown *)this + 3 : 0);
          IShellExtInit_Initialize(0, (COpenWithMenu *)punk, (struct IDataObject *)v7[11], v7[15], v10, v11);
          v8 = g_pfn_DSA_GetItemPtr(this[16], i);
          v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int, _DWORD, char *, char *, _DWORD))punk->__vftable[1].QueryInterface)(
                 punk->__vftable[1].QueryInterface,
                 punk,
                 v12,
                 0,
                 (char *)v7[21] + v8[37],
                 (char *)v7[21] + v8[37] + 15,
                 0);
          if ( v3 >= 0 )
          {
            v3 = 0;
            CRegistryVerbArray::SetSubMenuHandler((CRegistryVerbArray *)(this + 16), i, (struct IContextMenu *)punk);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v3;
}
