/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688
 * Callers:
 *     _lambda_48d23fc479b3d0f7c092b403a2b945c0_::operator() @ 0x1023C667 (_lambda_48d23fc479b3d0f7c092b403a2b945c0_--operator().c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D6A1 (-IsViewOwnedByTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D730 (-MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1 (-ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ.c)
 *     ?ViewForgotten@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EAB0 (-ViewForgotten@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB80 (-ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EBF0 (-WindowPositionChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

bool __thiscall BadgeWindowController::IsTargetView(int ***this, int **a2)
{
  return SHIsSameObject(this[5], a2) != 0;
}
