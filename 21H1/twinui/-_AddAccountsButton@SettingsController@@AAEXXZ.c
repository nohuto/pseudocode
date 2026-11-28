/*
 * XREFs of ?_AddAccountsButton@SettingsController@@AAEXXZ @ 0x1035F9A8
 * Callers:
 *     ?_AddAppCommandElements@SettingsController@@AAEXXZ @ 0x1035F9F0 (-_AddAppCommandElements@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_AddElement@SettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z @ 0x1035E589 (-_AddElement@SettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z.c)
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SGJIPBGPAPAVElement@DirectUI@@@Z @ 0x1036531C (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SGJIPBGPAPAVElement@DirectUI@@@Z.c)
 */

void __usercall SettingsController::_AddAccountsButton(
        SettingsController *this@<ecx>,
        const unsigned __int16 *a2@<edi>)
{
  DirectUI::Element **v3; // edi
  const unsigned __int16 *v4; // ecx
  bool v5; // zf
  DirectUI::Element *v6; // eax
  struct DirectUI::Element **v8; // [esp+0h] [ebp-4h]

  if ( *((_BYTE *)this + 132) )
  {
    v3 = (DirectUI::Element **)((char *)this + 48);
    if ( CSettingsWidgetFactory::CreateSettingsButtonElement((SettingsController *)((char *)this + 48), a2, v8) >= 0
      && SettingsUI::_AddElement(*((SettingsUI **)this + 25), v4, *v3) >= 0 )
    {
      DirectUI::Element::AddListener(*v3, (SettingsController *)((char *)this + 28));
      v5 = *((_DWORD *)this + 17) == 0;
      v6 = *v3;
      *((_DWORD *)this + 16) = *v3;
      if ( v5 )
        *((_DWORD *)this + 17) = v6;
    }
  }
}
