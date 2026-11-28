/*
 * XREFs of ?AddCapability@PermissionsUI@@QAEJPBG@Z @ 0x10400142
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z @ 0x10401361 (-_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __userpurge PermissionsUI::AddCapability@<eax>(
        PermissionsUI *this@<ecx>,
        const unsigned __int16 *a2@<edi>,
        struct DirectUI::Element *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // edi
  int v7; // esi
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v9; // ecx
  const unsigned __int16 *v10; // ecx
  HINSTANCE v12; // [esp+0h] [ebp-8h]
  struct DirectUI::Element *v13; // [esp+4h] [ebp-4h] BYREF

  if ( !a3 )
    return -2147024809;
  v5 = StrToID(L"eCapabilitiesSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( !Descendent )
    return -2147467259;
  if ( dword_10439B10 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439B10)) == 0 )
    v9 = 0;
  else
    v9 = *Value;
  v7 = DirectUI::DUIXmlParser::CreateElement(v9, L"capabilitySetting", 0, Descendent, 0, &v13);
  if ( v7 >= 0 )
  {
    v7 = DUI_SetDescendentElementTextAndAccName(a3, v10, a2, v12);
    if ( v7 >= 0 )
      return DirectUI::Element::Add(Descendent, v13);
    else
      DirectUI::Element::Destroy(v13, 0);
  }
  return v7;
}
