/*
 * XREFs of ??_ESettingsUI@@UAEPAXI@Z @ 0x1035DD30
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsUI@@UAE@XZ @ 0x1035DC82 (--1SettingsUI@@UAE@XZ.c)
 */

SettingsUI *__thiscall SettingsUI::`vector deleting destructor'(SettingsUI *this, char a2)
{
  SettingsUI::~SettingsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
