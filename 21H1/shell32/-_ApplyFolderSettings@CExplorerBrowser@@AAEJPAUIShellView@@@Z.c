/*
 * XREFs of ?_ApplyFolderSettings@CExplorerBrowser@@AAEJPAUIShellView@@@Z @ 0x69AB106C
 * Callers:
 *     ?SetFolderSettings@CExplorerBrowser@@UAGJPBUFOLDERSETTINGS@@@Z @ 0x69AB0F30 (-SetFolderSettings@CExplorerBrowser@@UAGJPBUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z @ 0x6996B2F0 (-_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CExplorerBrowser::_ApplyFolderSettings@<eax>(
        CExplorerBrowser *this@<ecx>,
        int a2@<esi>,
        struct IShellView *a3)
{
  int v3; // ebx
  void *v6; // [esp+Ch] [ebp-14h]
  void *v7; // [esp+10h] [ebp-10h] BYREF
  struct FOLDERSETTINGS v8; // [esp+14h] [ebp-Ch] BYREF

  v3 = -2147024809;
  if ( a3 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), struct IShellView *, GUID *, void **, int))a3->lpVtbl->QueryInterface)(
           a3->lpVtbl->QueryInterface,
           a3,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v7,
           a2) >= 0 )
    {
      v8.ViewMode = 0;
      v8.fFlags = 0;
      if ( !CExplorerBrowser::_DetermineViewMode(this, 0, &v8) )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v7 + 16))(
          *(_DWORD *)(*(_DWORD *)v7 + 16),
          v7,
          *((_DWORD *)this + 83));
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), struct IShellView *, GUID *))a3->lpVtbl->QueryInterface)(
           a3->lpVtbl->QueryInterface,
           a3,
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9);
    if ( v3 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 96))(*(_DWORD *)(*(_DWORD *)v6 + 96));
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8));
    }
  }
  return v3;
}
