/*
 * XREFs of ??_GSettingsController@@MAEPAXI@Z @ 0x1035F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsController@@MAE@XZ @ 0x1035EE92 (--1SettingsController@@MAE@XZ.c)
 */

SettingsController *__thiscall SettingsController::`scalar deleting destructor'(SettingsController *this, char a2)
{
  SettingsController::~SettingsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
