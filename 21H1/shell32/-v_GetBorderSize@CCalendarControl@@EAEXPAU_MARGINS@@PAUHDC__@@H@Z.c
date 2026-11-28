/*
 * XREFs of ?v_GetBorderSize@CCalendarControl@@EAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69A23540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CCalendarControl::v_GetBorderSize(CCalendarControl *this, struct _MARGINS *a2, HDC a3, int a4)
{
  a2->cxLeftWidth = 0;
  a2->cxRightWidth = 0;
  a2->cyTopHeight = 0;
  a2->cyBottomHeight = 0;
  if ( (a4 & 4) == 0 )
    CPropertyControlBase::v_GetBorderSize(this, a2, a3, a4);
}
