/*
 * XREFs of ?v_GetInternalPadding@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@HPAU_MARGINS@@@Z @ 0x69972E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CPropertyControlBase::v_GetInternalPadding(
        CPropertyControlBase *this,
        HWND a2,
        HDC a3,
        int a4,
        struct _MARGINS *a5)
{
  a5->cxLeftWidth = 0;
  a5->cxRightWidth = 0;
  a5->cyTopHeight = 0;
  a5->cyBottomHeight = 0;
}
