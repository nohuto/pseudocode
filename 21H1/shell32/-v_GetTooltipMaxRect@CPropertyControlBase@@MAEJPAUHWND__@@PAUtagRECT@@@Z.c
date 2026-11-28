/*
 * XREFs of ?v_GetTooltipMaxRect@CPropertyControlBase@@MAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69BE8BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 */

int __thiscall CPropertyControlBase::v_GetTooltipMaxRect(CPropertyControlBase *this, HWND hWnd, struct tagRECT *a3)
{
  int v3; // ebx
  HDC DC; // eax
  HDC v5; // edi

  v3 = -2147467259;
  if ( hWnd )
  {
    DC = GetDC(hWnd);
    v5 = DC;
    if ( DC )
    {
      v3 = CPropertyControlBase::_BaseDrawContent(this, DC, a3, (void *)2, 1u);
      ReleaseDC(hWnd, v5);
    }
  }
  return v3;
}
