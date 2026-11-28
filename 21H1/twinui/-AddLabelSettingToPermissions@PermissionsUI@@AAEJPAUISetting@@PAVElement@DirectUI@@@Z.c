/*
 * XREFs of ?AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z @ 0x104001ED
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x10400515 (-AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@Direct.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0 (--$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __userpurge PermissionsUI::AddLabelSettingToPermissions@<eax>(
        const unsigned __int16 *a1@<edi>,
        struct ISetting *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v5; // ecx
  int v6; // esi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v9; // edi
  const unsigned __int16 *v11; // ecx
  HINSTANCE v13; // [esp+0h] [ebp-18h]
  struct DirectUI::Element *v14; // [esp+8h] [ebp-10h] BYREF
  int v15; // [esp+Ch] [ebp-Ch]
  int v16; // [esp+10h] [ebp-8h]
  struct DirectUI::Element *v17; // [esp+14h] [ebp-4h] BYREF

  if ( dword_10439B10 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439B10)) == 0 )
    v5 = 0;
  else
    v5 = *Value;
  v6 = DirectUI::DUIXmlParser::CreateElement(v5, L"labelSetting", 0, a3, 0, &v17);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eLabelSetting");
    Descendent = DirectUI::Element::FindDescendent(v17, v7);
    v9 = (DirectUI::Element *)element_cast<DirectUI::RichText>(Descendent);
    if ( v9 )
    {
      v14 = 0;
      v15 = 0;
      v16 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
      v15 = -1;
      v16 = -1;
      v6 = (*(int (__thiscall **)(_DWORD, struct ISetting *, struct DirectUI::Element **))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             &v14);
      if ( v6 >= 0 )
        v6 = DUI_SetDescendentElementTextAndAccName(v14, v11, a1, v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
      if ( v6 >= 0 )
        return DirectUI::Element::Add(a3, v17);
    }
    else
    {
      v6 = -2147467259;
    }
    DirectUI::Element::Destroy(v9, 0);
  }
  return v6;
}
