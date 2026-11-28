/*
 * XREFs of ?_PressBtn@CMenuToolbarBase@@IAEXHH@Z @ 0x69CE138D
 * Callers:
 *     ?PopupClose@CMenuToolbarBase@@QAEXXZ @ 0x69CDF149 (-PopupClose@CMenuToolbarBase@@QAEXXZ.c)
 *     ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237 (-PopupOpen@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF29C (-PositionSubmenu@CMenuToolbarBase@@QAEJH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuToolbarBase::_PressBtn(CMenuToolbarBase *this, unsigned int wParam, int wParam_4)
{
  int v4; // eax
  unsigned int v5; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]
  LPARAM _0a; // [esp+0h] [ebp-4h]

  if ( (*((_BYTE *)this + 84) & 2) == 0 )
  {
    v4 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x412u, wParam, _0);
    if ( wParam_4 )
      v5 = v4 | 2;
    else
      v5 = v4 & 0xFFFFFFFD;
    SendMessageW(*((HWND *)this + 2), 0x411u, __PAIR64__(v5, wParam), _0a);
    UpdateWindow(*((HWND *)this + 2));
  }
}
