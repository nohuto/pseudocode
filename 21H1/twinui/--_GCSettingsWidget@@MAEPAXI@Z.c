/*
 * XREFs of ??_GCSettingsWidget@@MAEPAXI@Z @ 0x10365E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSettingsWidget *__thiscall CSettingsWidget::`scalar deleting destructor'(CSettingsWidget *this, char a2)
{
  *(_DWORD *)this = &CSettingsWidget::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
