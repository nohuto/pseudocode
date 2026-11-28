/*
 * XREFs of ?SetTheme@CMenuToolbarBase@@QAEJPBG@Z @ 0x698D07C9
 * Callers:
 *     ?_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z @ 0x698D045D (-_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z.c)
 *     ?SetTheme@CMenuBand@@UAGJPBG@Z @ 0x698D0590 (-SetTheme@CMenuBand@@UAGJPBG@Z.c)
 * Callees:
 *     ?_InitParentsTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D080D (-_InitParentsTheme@CMenuToolbarBase@@IAEXXZ.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D0847 (-_RefreshTheme@CMenuToolbarBase@@IAEXXZ.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __thiscall CMenuToolbarBase::SetTheme(CMenuToolbarBase *this, LPCWSTR psz)
{
  _DWORD *v3; // edi
  WPARAM v5; // [esp-8h] [ebp-10h]
  LPARAM v6; // [esp+0h] [ebp-8h]

  v3 = (_DWORD *)((char *)this + 12);
  Str_SetPtrW((LPWSTR *)this + 3, psz);
  if ( *((_DWORD *)this + 2) )
  {
    HIDWORD(v5) = *v3;
    LODWORD(v5) = 0;
    SendMessageW(*((HWND *)this + 2), 0x200Bu, v5, v6);
    CMenuToolbarBase::_RefreshTheme(this);
    CMenuToolbarBase::_InitParentsTheme(this);
  }
  return 0;
}
