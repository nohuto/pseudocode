/*
 * XREFs of ??_ECSettingsManager@@EAEPAXI@Z @ 0x10212230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingsManager@@EAE@XZ @ 0x102121E1 (--1CSettingsManager@@EAE@XZ.c)
 */

CSettingsManager *__thiscall CSettingsManager::`vector deleting destructor'(CSettingsManager *this, char a2)
{
  CSettingsManager::~CSettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
