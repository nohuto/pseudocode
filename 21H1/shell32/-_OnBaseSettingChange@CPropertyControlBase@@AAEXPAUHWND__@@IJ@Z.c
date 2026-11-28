/*
 * XREFs of ?_OnBaseSettingChange@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z @ 0x69BE8306
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CPropertyControlBase::_OnBaseSettingChange(HGDIOBJ *this, HWND hWnd, char a3, int a4)
{
  if ( (a3 & 0x22) != 0 )
  {
    if ( this[33] )
    {
      DeleteObject(this[33]);
      this[33] = 0;
    }
    if ( !this[34] )
      InvalidateRect(hWnd, 0, 1);
  }
}
