/*
 * XREFs of ?_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z @ 0x69CDFE06
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHIsButtonObscured@12 @ 0x69CB86A1 (_SHIsButtonObscured@12.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 */

int __thiscall CMenuToolbarBase::_HandleObscuredItem(CMenuToolbarBase *this, unsigned int wParam)
{
  unsigned int v3; // eax
  int v4; // eax
  HWND v5; // eax
  LPARAM v7[2]; // [esp+0h] [ebp-1Ch] BYREF

  GetClientRect(*((HWND *)this + 2), (LPRECT)((char *)v7 + 4));
  v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, wParam, v7[0]);
  if ( !SHIsButtonObscured(*((HWND *)this + 2), (const RECT *)((char *)v7 + 4), v3) )
    return 0;
  SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFuLL, v7[0]);
  *(_DWORD *)(*((_DWORD *)this + 5) + 188) |= 0x4000000u;
  CMenuBand::_SubMenuOnSelect(*((struct IUnknown **)this + 5), 1u);
  CMenuBand::_CancelMode(*((IUnknown ***)this + 5), 1u);
  v4 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
  if ( v4 )
    v5 = *(HWND *)(v4 + 20);
  else
    v5 = 0;
  if ( !v5 )
    v5 = (HWND)*((_DWORD *)this + 2);
  PostMessageW(v5, g_nMBOpenChevronMenu, wParam, v7[0]);
  return 1;
}
