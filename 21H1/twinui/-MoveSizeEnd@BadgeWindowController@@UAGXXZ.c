/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UAGXXZ @ 0x1023D710
 * Callers:
 *     <none>
 * Callees:
 *     ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7 (-ReevaluateTargetView@BadgeWindowController@@AAEXXZ.c)
 */

void __stdcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  *((_BYTE *)this + 28) = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
