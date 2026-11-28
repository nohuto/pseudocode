/*
 * XREFs of ?_SetPaintMetrics@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFF85
 * Callers:
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuBandMetrics::_SetPaintMetrics(CMenuBandMetrics *this, HWND a2)
{
  COLORREF SysColor; // esi
  COLORREF v4; // edi

  SysColor = GetSysColor(20);
  v4 = GetSysColor(16);
  *((_DWORD *)this + 12) = CreatePen(0, 1, SysColor);
  *((_DWORD *)this + 13) = CreatePen(0, 1, v4);
}
