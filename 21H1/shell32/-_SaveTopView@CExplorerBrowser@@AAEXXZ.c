/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AAEXXZ @ 0x69903A9E
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x6990370D (-_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6 (-_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  struct IShellItem *v2; // [esp+0h] [ebp-Ch]
  void *ppv; // [esp+4h] [ebp-8h] BYREF

  if ( (*((_DWORD *)this + 84) & 0x10000000) == 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 40), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SaveTopView(*((struct IUnknown **)this + 64), v2, (const unsigned __int16 *)ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
