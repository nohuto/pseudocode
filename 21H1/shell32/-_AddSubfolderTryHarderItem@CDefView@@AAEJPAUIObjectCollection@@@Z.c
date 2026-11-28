/*
 * XREFs of ?_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A47CAD
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 *     ?_ViewHasSubfolders@CDefView@@AAEHXZ @ 0x69A52166 (-_ViewHasSubfolders@CDefView@@AAEHXZ.c)
 *     _CreateTryHarderItem@32 @ 0x69CB4A89 (_CreateTryHarderItem@32.c)
 */

int __thiscall CDefView::_AddSubfolderTryHarderItem(CDefView *this, struct IObjectCollection *a2)
{
  int CachedImageIndexW; // eax
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-628h] BYREF
  void *ppv; // [esp+14h] [ebp-624h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+18h] [ebp-620h] BYREF
  WCHAR Buffer[260]; // [esp+1Ch] [ebp-61Ch] BYREF
  WCHAR v9[260]; // [esp+224h] [ebp-414h] BYREF
  WCHAR v10[260]; // [esp+42Ch] [ebp-20Ch] BYREF

  if ( !*((_DWORD *)this + 78)
    && (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x40000000) != 0
    && CDefView::_ViewHasSubfolders(this)
    && CDefView::_CreateSearchOnAnyFolder(
         this,
         *((_DWORD *)this + 103),
         &PKEY_Null,
         2,
         &pidl,
         *((_DWORD *)this + 55),
         *((_DWORD *)this + 56),
         *((_DWORD *)this + 57),
         *((_DWORD *)this + 58)) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      LoadStringW(g_hinst, 0x5B3Du, Buffer, 260);
      LoadStringW(g_hinst, 0x5B3Eu, v9, 260);
      LoadStringW(g_hinst, 0x5B3Fu, v10, 260);
      CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
      if ( CreateTryHarderItem(9, CachedImageIndexW, Buffer, v9, v10, pidl, &ppidlLast, &ppidlLast) >= 0 )
      {
        ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, LPCITEMIDLIST))a2->lpVtbl->AddObject)(
          a2->lpVtbl->AddObject,
          a2,
          ppidlLast);
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&ppidlLast->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 8),
          ppidlLast);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return 0;
}
