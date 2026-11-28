/*
 * XREFs of ??_EBadgeWindowController@@UAEPAXI@Z @ 0x1023C7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowController@@UAE@XZ @ 0x1023C42C (--1BadgeWindowController@@UAE@XZ.c)
 */

BadgeWindowController *__thiscall BadgeWindowController::`vector deleting destructor'(
        BadgeWindowController *this,
        char a2)
{
  BadgeWindowController::~BadgeWindowController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
