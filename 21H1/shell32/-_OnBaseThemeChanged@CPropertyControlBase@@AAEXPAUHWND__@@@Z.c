/*
 * XREFs of ?_OnBaseThemeChanged@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE83C1
 * Callers:
 *     ?OnDPIChanged@CPropertyControlBase@@UAGJXZ @ 0x69BE7870 (-OnDPIChanged@CPropertyControlBase@@UAGJXZ.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CPropertyControlBase::_OnBaseThemeChanged(HTHEME *this, HWND hwnd)
{
  HTHEME v3; // eax
  bool v4; // zf

  if ( this[23] )
    CloseThemeData(this[23]);
  v3 = OpenThemeData(hwnd, L"Edit");
  v4 = this[24] == 0;
  this[23] = v3;
  if ( !v4 )
    CloseThemeData(this[24]);
  this[24] = OpenThemeData(hwnd, L"Tooltip");
}
