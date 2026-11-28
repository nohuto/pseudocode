/*
 * XREFs of ??_GCSettingsFlow@@MAEPAXI@Z @ 0x1035D2B2
 * Callers:
 *     ??_ECSettingsFlow@@OM@AEPAXI@Z @ 0x101611A0 (--_ECSettingsFlow@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??1CSettingsFlow@@MAE@XZ @ 0x1035D058 (--1CSettingsFlow@@MAE@XZ.c)
 */

CSettingsFlow *__thiscall CSettingsFlow::`scalar deleting destructor'(CSettingsFlow *this, char a2)
{
  CSettingsFlow::~CSettingsFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
