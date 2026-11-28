/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B5E770 (-GetValue@CCDBurnFolderPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _QueryInterfaceVariant@12 @ 0x699835A7 (_QueryInterfaceVariant@12.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z @ 0x69B67304 (-_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z.c)
 */

int __stdcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  DWORD pid; // eax
  int v5; // ecx
  int WhichFolderColumn; // ebx
  const struct _GUID *v8; // [esp+0h] [ebp-230h]
  const struct _GUID *v9; // [esp+4h] [ebp-22Ch]
  LPVOID pv; // [esp+10h] [ebp-220h] BYREF
  struct IShellFolder2 *v11; // [esp+14h] [ebp-21Ch] BYREF
  void *ppvItem; // [esp+18h] [ebp-218h] BYREF
  void *v13; // [esp+1Ch] [ebp-214h] BYREF
  unsigned __int16 v14[262]; // [esp+20h] [ebp-210h] BYREF

  pid = a3->pid;
  v13 = a3;
  ppvItem = a4;
  if ( pid == PKEY_WhichFolder.pid && IsEqualGUID(v8, v9) )
  {
    WhichFolderColumn = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, v14, v5);
    if ( WhichFolderColumn >= 0 )
      return InitVariantFromString(v14, (int)a4);
  }
  else
  {
    WhichFolderColumn = CMergedFolder::_GetFolder2((CMergedFolder *)this, a2, (struct _ITEMID_CHILD **)&pv, &v11);
    if ( WhichFolderColumn >= 0 )
    {
      WhichFolderColumn = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *), struct IShellFolder2 *, LPVOID, void *, void *))v11->lpVtbl->GetDetailsEx)(
                            v11->lpVtbl->GetDetailsEx,
                            v11,
                            pv,
                            v13,
                            ppvItem);
      if ( WhichFolderColumn >= 0
        && *((_DWORD *)v13 + 4) == 100
        && IsEqualGUID(v8, v9)
        && QueryInterfaceVariant(ppvItem, &v13) >= 0 )
      {
        if ( SHCreateItemWithParent(
               this[11],
               this != 0 ? (IShellFolder *)this + 2 : 0,
               (LPCITEMIDLIST)a2,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppvItem) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, void *))(*(_DWORD *)v13 + 36))(
            *(_DWORD *)(*(_DWORD *)v13 + 36),
            v13,
            L"MergedFolderChildItem",
            ppvItem);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
            *(_DWORD *)(*(_DWORD *)ppvItem + 8),
            ppvItem);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v11->lpVtbl->Release)(
        v11->lpVtbl->Release,
        v11);
      CoTaskMemFree(pv);
    }
  }
  return WhichFolderColumn;
}
