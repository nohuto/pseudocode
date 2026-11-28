/*
 * XREFs of ?v_GetInternalPadding@CMVPEditControl@@EAEXPAUHWND__@@PAUHDC__@@HPAU_MARGINS@@@Z @ 0x69B3F000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::v_GetInternalPadding(
        CMVPEditControl *this,
        HWND a2,
        HDC a3,
        char a4,
        struct _MARGINS *a5)
{
  a5->cxLeftWidth = 0;
  a5->cxRightWidth = 0;
  a5->cyTopHeight = 0;
  a5->cyBottomHeight = 0;
  if ( (a4 & 6) != 0 )
  {
    a5->cxLeftWidth = 1;
    a5->cxRightWidth = 1;
  }
}
