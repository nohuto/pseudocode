/*
 * XREFs of ??_GTabletModeController@@UAEPAXI@Z @ 0x103B48C3
 * Callers:
 *     ??_ETabletModeController@@WBE@AEPAXI@Z @ 0x10162600 (--_ETabletModeController@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1TabletModeController@@UAE@XZ @ 0x103B46C3 (--1TabletModeController@@UAE@XZ.c)
 */

TabletModeController *__thiscall TabletModeController::`scalar deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
