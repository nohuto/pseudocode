/*
 * XREFs of ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709
 * Callers:
 *     ?EmptyToolbar@CSFToolbar@@UAEXXZ @ 0x69CD73E0 (-EmptyToolbar@CSFToolbar@@UAEXXZ.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CDA540 (-_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70 (-_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 */

int __thiscall CSFToolbar::InlineDeleteButton(CSFToolbar *this, unsigned int wParam)
{
  int v3; // esi
  IBDATA *v4; // edi
  HWND v6; // [esp-10h] [ebp-44h]
  LPARAM v7; // [esp+0h] [ebp-34h]
  LPARAM v8; // [esp+0h] [ebp-34h]
  LPARAM v9; // [esp+0h] [ebp-34h]
  _DWORD v10[5]; // [esp+Ch] [ebp-28h] BYREF
  IBDATA *v11; // [esp+20h] [ebp-14h]
  int v12; // [esp+24h] [ebp-10h]
  int v13; // [esp+28h] [ebp-Ch]

  v10[0] = 32;
  v10[1] = -2147483632;
  v3 = 0;
  memset(&v10[2], 0, 12);
  v6 = (HWND)*((_DWORD *)this + 41);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( (int)SendMessageW(v6, 0x43Fu, __PAIR64__(v10, wParam), v7) >= 0 )
  {
    v4 = v11;
    v11 = 0;
    SendMessageW(*((HWND *)this + 41), 0x440u, __PAIR64__(v10, wParam), v8);
    v3 = SendMessageW((HWND)*((_DWORD *)this + 41), 0x416u, wParam, v9);
    if ( v4 )
      IBDATA::Release(v4);
  }
  return v3;
}
