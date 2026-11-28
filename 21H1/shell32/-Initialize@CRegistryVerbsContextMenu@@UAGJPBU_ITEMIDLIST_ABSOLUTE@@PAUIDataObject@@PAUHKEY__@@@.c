/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69949D20
 * Callers:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AAEXXZ @ 0x69949EC7 (-_Cleanup@CRegistryVerbsContextMenu@@AAEXXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::Initialize(
        CRegistryVerbsContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY hKey)
{
  signed int v4; // edi
  LSTATUS v5; // eax
  void *v6; // eax
  void *v7; // eax
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_RELATIVE **v10; // [esp+4h] [ebp-14h]
  void **v11; // [esp+Ch] [ebp-Ch]

  v4 = 0;
  if ( hKey )
  {
    CRegistryVerbsContextMenu::_Cleanup(this);
    v5 = RegOpenKeyExW(hKey, 0, 0, 0x20019u, (PHKEY)this + 15);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
  }
  v6 = (void *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = 0;
  if ( v6 )
    CoTaskMemFree(v6);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v11 = (void **)((char *)this + 52);
      v4 = SHILClone(v9, v10);
      v7 = *v11;
      *v11 = 0;
      if ( v7 )
        CoTaskMemFree(v7);
    }
  }
  SafeRelease<IFolderFilter>((int *)this + 11);
  if ( a3 )
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IDataObject *, GUID *, char *))a3->QueryInterface)(
      a3->QueryInterface,
      a3,
      &_GUID_0000010e_0000_0000_c000_000000000046,
      (char *)this + 44);
  SafeRelease<IFolderFilter>((int *)this + 12);
  return v4;
}
