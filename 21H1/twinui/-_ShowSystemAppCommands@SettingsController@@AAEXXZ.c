/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AAEXXZ @ 0x1036022A
 * Callers:
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z @ 0x1035DD52 (-AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AAEXXZ @ 0x1035F9F0 (-_AddAppCommandElements@SettingsController@@AAEXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z @ 0x10365921 (-GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z.c)
 */

void __thiscall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // esi
  int v5; // edx
  const unsigned __int16 *v6; // ecx
  unsigned int *v7; // [esp+0h] [ebp-8h]
  bool *v8; // [esp+4h] [ebp-4h]

  if ( CSettingsWidgetFactory::GetApplicationCommands(
         (SettingsController *)((char *)this + 128),
         (struct CSettingsWidget ***)this + 33,
         v7,
         v8) >= 0 )
  {
    v2 = (DirectUI::Element *)*((_DWORD *)this + 25);
    v3 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
    if ( Descendent )
    {
      v5 = *((_DWORD *)this + 9);
      if ( *((_BYTE *)this + 40) )
        v6 = 0;
      else
        v6 = *(const unsigned __int16 **)(v5 + 64);
      SettingsUI::AddHeaderInfo(*((SettingsUI **)this + 25), *(const unsigned __int16 **)(v5 + 52), v6, 0);
      SettingsController::_AddAppCommandElements(this);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, 0);
    }
  }
}
