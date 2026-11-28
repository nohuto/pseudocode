/*
 * XREFs of ?OnForegroundLost@BadgeWindowController@@UAGXXZ @ 0x1023D960
 * Callers:
 *     <none>
 * Callees:
 *     ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7 (-ReevaluateTargetView@BadgeWindowController@@AAEXXZ.c)
 */

void __stdcall BadgeWindowController::OnForegroundLost(BadgeWindowController *this)
{
  BadgeWindowController::ReevaluateTargetView((BadgeWindowController *)((char *)this - 4));
}
