/*
 * XREFs of ?AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x1040056E
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x10400515 (-AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@Direct.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?Attach@PermissionsToggleController@@SGJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x104017FC (-Attach@PermissionsToggleController@@SGJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsPro.c)
 */

int __userpurge PermissionsUI::AddToggleSettingToPermissions@<eax>(
        PermissionsUI *this@<ecx>,
        struct IBooleanSetting *a2@<esi>,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4,
        struct DirectUI::Element *a5)
{
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v6; // ecx
  int v7; // esi
  struct DirectUI::Element *v10; // [esp+0h] [ebp-4h] BYREF

  v10 = this;
  if ( dword_10439B10 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439B10)) == 0 )
    v6 = 0;
  else
    v6 = *Value;
  v7 = DirectUI::DUIXmlParser::CreateElement(v6, L"toggleSetting", 0, a5, 0, &v10);
  if ( v7 >= 0 )
  {
    v7 = PermissionsToggleController::Attach(a4, a2, v10);
    if ( v7 < 0 || (v7 = DirectUI::Element::Add(a5, v10), v7 < 0) )
      DirectUI::Element::Destroy(v10, 0);
  }
  return v7;
}
