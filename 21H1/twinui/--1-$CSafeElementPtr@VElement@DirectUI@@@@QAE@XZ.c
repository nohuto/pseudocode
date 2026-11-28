/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QAE@XZ @ 0x103080B6
 * Callers:
 *     ??1SettingsController@@MAE@XZ @ 0x1035EE92 (--1SettingsController@@MAE@XZ.c)
 *     ??_ECSafeElementProxy@@MAEPAXI@Z @ 0x1035F0B0 (--_ECSafeElementProxy@@MAEPAXI@Z.c)
 *     ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E (--1AccountsSettingsController@@MAE@XZ.c)
 *     ??1PermissionsController@@MAE@XZ @ 0x10400DAD (--1PermissionsController@@MAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(int this)
{
  DirectUI::Element *v2; // ecx

  v2 = *(DirectUI::Element **)(this + 4);
  *(_DWORD *)this = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)this);
    *(_DWORD *)(this + 4) = 0;
  }
}
