/*
 * XREFs of ?_GetRealMyDocsAttributes@CMyDocsFolder@@AAEKK@Z @ 0x69B54667
 * Callers:
 *     ?GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B53EF0 (-GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMyDocsFolder::_GetRealMyDocsAttributes(CMyDocsFolder *this, unsigned int a2)
{
  int v2; // edi
  struct IShellFolder *v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-1Ch]
  unsigned int *v6; // [esp+4h] [ebp-18h]
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-14h] BYREF
  struct IBindCtx v8; // [esp+Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v2 = 64;
  if ( SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0, &ppidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      v8.__vftable = 0;
      _GetAttributesFromFolderAndIDList(ppidlLast, (IShellFolder *)ppv, v3, (IShellFolder *)0x20040, &v8, v5, v6);
      v2 = (int)v8.__vftable;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return v2;
}
