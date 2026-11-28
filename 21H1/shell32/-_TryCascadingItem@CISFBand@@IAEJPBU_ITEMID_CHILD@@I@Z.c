/*
 * XREFs of ?_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CD0718
 * Callers:
 *     ?_OnCommand@CISFBand@@MAEJIJ@Z @ 0x69CD0140 (-_OnCommand@CISFBand@@MAEJIJ@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3 (-_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 */

BOOL __thiscall CISFBand::_TryCascadingItem(CISFBand *this, ITEMIDLIST *a2, unsigned int a3)
{
  int v4; // esi
  struct IShellFolder *v5; // ecx
  IShellFolder *v6; // ecx
  struct IShellFolder *v8; // [esp-Ch] [ebp-18h]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int *v10; // [esp+4h] [ebp-8h]
  struct IBindCtx v11; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  if ( GetKeyState(17) < 0 || (*((_BYTE *)this + 328) & 1) != 0 )
  {
    v8 = v5;
    v6 = (IShellFolder *)*((_DWORD *)this + 52);
    v11.__vftable = 0;
    _GetAttributesFromFolderAndIDList(a2, v6, v8, (IShellFolder *)0x20000000, &v11, v9, v10);
    if ( v11.__vftable )
      return CISFBand::_DropdownItem(this, a2, a3) == 0;
  }
  return v4;
}
