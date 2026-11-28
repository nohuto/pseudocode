/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CA38B0 (-GetUIObjectOf@CLocationFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA392E (-_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     _CLocationContextMenu_Create@16 @ 0x69CA8302 (_CLocationContextMenu_Create@16.c)
 *     _Create_ContextMenuReplaceVerbs@24 @ 0x69CB742B (_Create_ContextMenuReplaceVerbs@24.c)
 */

HRESULT __thiscall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT DataObject; // edi
  int v8; // ecx
  IShellFolder v9; // eax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // esi
  int v11; // eax
  struct _GUID *v12; // ecx
  struct IDataObject *v14; // [esp+0h] [ebp-7Ch]
  HKEY v15; // [esp+4h] [ebp-78h]
  void *ppv; // [esp+18h] [ebp-64h] BYREF
  void *ppvItem; // [esp+1Ch] [ebp-60h] BYREF
  void *v18; // [esp+20h] [ebp-5Ch] BYREF
  IUnknown *punk; // [esp+24h] [ebp-58h] BYREF
  void *v20; // [esp+28h] [ebp-54h] BYREF
  int v21; // [esp+2Ch] [ebp-50h] BYREF
  _DWORD v22[9]; // [esp+30h] [ebp-4Ch] BYREF
  DEFCONTEXTMENU pdcm; // [esp+54h] [ebp-28h] BYREF

  pdcm.hwnd = a2;
  pdcm.pcmcb = 0;
  pdcm.pidlFolder = 0;
  memset(&pdcm.punkAssociationInfo, 0, 12);
  pdcm.psf = (IShellFolder *)this;
  pdcm.cidl = 1;
  pdcm.apidl = a4;
  DataObject = SHCreateDefaultContextMenu(&pdcm, &_GUID_000214e4_0000_0000_c000_000000000046, &ppv);
  if ( DataObject >= 0 )
  {
    DataObject = SHCreateItemWithParent(
                   0,
                   (IShellFolder *)this,
                   *a4,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem);
    if ( DataObject >= 0 )
    {
      DataObject = CLocationContextMenu_Create(
                     *((struct IShellItem **)this + 4),
                     (struct IShellItem *)ppvItem,
                     v8,
                     (int)&v18);
      if ( DataObject >= 0 )
      {
        pdcm.apidl = 0;
        pdcm.punkAssociationInfo = (IUnknown *)L"cut";
        pdcm.cKeys = (UINT)L"cut";
        v22[3] = L"cut";
        v22[4] = L"cut";
        v22[2] = 0;
        v22[6] = L"rename";
        v22[7] = L"rename";
        v9.lpVtbl = *(struct IShellFolderVtbl **)this;
        pdcm.psf = (IShellFolder *)L"delete";
        pdcm.cidl = (UINT)L"delete";
        v22[0] = L"delete";
        GetAttributesOf = v9.lpVtbl->GetAttributesOf;
        v22[1] = L"delete";
        pdcm.aKeys = (const HKEY *)1;
        v22[5] = 1;
        v22[8] = 1;
        v21 = 16;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), CLocationFolderUI *, UINT, LPCITEMIDLIST *, int *))GetAttributesOf)(
               GetAttributesOf,
               this,
               cidl,
               a4,
               &v21) < 0
          || (v21 & 0x10) != 0 )
        {
          v11 = Create_ContextMenuReplaceVerbs(ppv, v18, &pdcm.psf, 2, &v20, &v20);
        }
        else
        {
          v11 = Create_ContextMenuReplaceVerbs(ppv, v18, v22, 3, &v20, &v20);
        }
        DataObject = v11;
        if ( v11 >= 0 )
        {
          DataObject = CLocationFolderUI::_GetDataObject(
                         (struct _ITEMIDLIST_ABSOLUTE **)this,
                         (HWND)v12,
                         cidl,
                         a4,
                         v12,
                         (void **)&punk);
          if ( DataObject >= 0 )
          {
            IShellExtInit_Initialize(
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3),
              (COpenWithMenu *)v20,
              (struct IDataObject *)punk,
              0,
              v14,
              v15);
            DataObject = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v20)(
                           **(_DWORD **)v20,
                           v20,
                           a5,
                           a6);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return DataObject;
}
