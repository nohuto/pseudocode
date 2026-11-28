/*
 * XREFs of ??_GCSettingsFlowController@@EAEPAXI@Z @ 0x1035D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingsFlowController@@EAE@XZ @ 0x1035D0D1 (--1CSettingsFlowController@@EAE@XZ.c)
 */

CSettingsFlowController *__thiscall CSettingsFlowController::`scalar deleting destructor'(
        CSettingsFlowController *this,
        char a2)
{
  CSettingsFlowController::~CSettingsFlowController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
