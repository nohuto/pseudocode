/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36
 * Callers:
 *     ?_GetEnumFlags@CDefView@@AAEKXZ @ 0x69948A3F (-_GetEnumFlags@CDefView@@AAEKXZ.c)
 *     ?_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z @ 0x69948AEB (-_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z.c)
 *     ?_HasFilterCallback@CDefView@@AAEHXZ @ 0x69949069 (-_HasFilterCallback@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6992A480 (-QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6992BAC0 (-QueryInterface@CExplorerBrowser@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetViewFlags@CExplorerBrowser@@UAGJPAK@Z @ 0x69957E20 (-GetViewFlags@CExplorerBrowser@@UAGJPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  CDesktopBrowser *v1; // ecx
  HRESULT (__stdcall *v2)(CExplorerBrowser *, IID *, void **); // esi
  HRESULT v3; // eax
  int (*v5)(CExplorerBrowser *__hidden, unsigned int *); // esi
  void *ppv; // [esp+0h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+4h] [ebp-8h] BYREF

  v7 = 0;
  v1 = (CDesktopBrowser *)*((_DWORD *)this + 19);
  if ( v1 )
  {
    v2 = **(HRESULT (__stdcall ***)(CExplorerBrowser *, IID *, void **))v1;
    if ( v2 == CDesktopBrowser::QueryInterface )
      v3 = CDesktopBrowser::QueryInterface(v1, &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppv);
    else
      v3 = v2 == CExplorerBrowser::QueryInterface
         ? CExplorerBrowser::QueryInterface(v1, &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppv)
         : ((int (__thiscall *)(HRESULT (__stdcall *)(CExplorerBrowser *, IID *, void **), CDesktopBrowser *, GUID *, void **))v2)(
             v2,
             v1,
             &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
             &ppv);
    if ( v3 >= 0 )
    {
      v5 = *(int (**)(CExplorerBrowser *__hidden, unsigned int *))(*(_DWORD *)ppv + 32);
      if ( v5 == CExplorerBrowser::GetViewFlags )
        CExplorerBrowser::GetViewFlags((CExplorerBrowser *)ppv, &v7);
      else
        ((void (__thiscall *)(int (*)(CExplorerBrowser *__hidden, unsigned int *), void *, unsigned int *))v5)(
          v5,
          ppv,
          &v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v7;
}
