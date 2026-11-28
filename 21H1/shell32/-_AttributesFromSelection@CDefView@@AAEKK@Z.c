/*
 * XREFs of ?_AttributesFromSelection@CDefView@@AAEKK@Z @ 0x69A49806
 * Callers:
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_AllowCommand@CDefView@@AAEHI@Z @ 0x69A48FFD (-_AllowCommand@CDefView@@AAEHI@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AAEKH@Z @ 0x69A4CCC5 (-_GetNeededSecurityAction@CDefView@@AAEKH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z @ 0x69927776 (-_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CDefView::_AttributesFromSelection(CDefView *this, unsigned int a2)
{
  struct IShellItemArray *v4; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  if ( (*((_DWORD *)this + 113) & 0x2000) != 0 )
  {
    SafeRelease<IFolderFilter>((int *)this + 161);
    SafeRelease<IFolderFilter>((int *)this + 162);
  }
  v5 = 0;
  if ( CDefView::_GetSelection((void **)this, 1, &v4) >= 0 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, SIATTRIBFLAGS, SFGAOF, SFGAOF *), struct IShellItemArray *, int, unsigned int, int *))v4->lpVtbl->GetAttributes)(
      v4->lpVtbl->GetAttributes,
      v4,
      3,
      a2,
      &v5);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v4->lpVtbl->Release)(
      v4->lpVtbl->Release,
      v4);
  }
  return v5;
}
