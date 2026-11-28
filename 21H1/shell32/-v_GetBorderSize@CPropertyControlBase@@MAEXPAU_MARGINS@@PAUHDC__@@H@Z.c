/*
 * XREFs of ?v_GetBorderSize@CPropertyControlBase@@MAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69BE8B00
 * Callers:
 *     ?v_GetBorderSize@CCalendarControl@@EAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69A23540 (-v_GetBorderSize@CCalendarControl@@EAEXPAU_MARGINS@@PAUHDC__@@H@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CPropertyControlBase::v_GetBorderSize(CPropertyControlBase *this, MARGINS *pMargins, HDC hdc, int a4)
{
  int v4; // eax
  int v5; // eax

  if ( !*((_DWORD *)this + 23) || GetThemeMargins(*((HTHEME *)this + 23), hdc, 6, 2, 3601, 0, pMargins) < 0 )
  {
    v4 = 2 * GetSystemMetrics(5);
    pMargins->cxLeftWidth = v4;
    pMargins->cxRightWidth = v4;
    v5 = 2 * GetSystemMetrics(6);
    pMargins->cyBottomHeight = v5;
    pMargins->cyTopHeight = v5;
  }
}
