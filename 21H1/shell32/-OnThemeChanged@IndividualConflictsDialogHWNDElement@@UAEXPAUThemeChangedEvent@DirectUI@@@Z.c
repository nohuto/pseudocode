/*
 * XREFs of ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UAEXPAUThemeChangedEvent@DirectUI@@@Z @ 0x69C318E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x69CB2997 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::OnThemeChanged(
        struct DirectUI::Element *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  struct DirectUI::DUIXmlParser *v3; // [esp+4h] [ebp-4h] BYREF

  if ( CDUIResourceManager::ReloadParser(
         (CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI,
         (enum DEVICE_SCALE_FACTOR)this,
         &v3) >= 0 )
    DirectUI::DUIXmlParser::UpdateSheets(v3, this);
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
}
