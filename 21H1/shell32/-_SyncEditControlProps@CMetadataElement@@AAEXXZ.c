/*
 * XREFs of ?_SyncEditControlProps@CMetadataElement@@AAEXXZ @ 0x69BEA484
 * Callers:
 *     ?OnPropertyChanged@CMetadataElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D7AC0 (-OnPropertyChanged@CMetadataElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA223 (-_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?SetThemeSubApp@CEditElement@@QAEJPBG@Z @ 0x69BF401F (-SetThemeSubApp@CEditElement@@QAEJPBG@Z.c)
 */

void __thiscall CMetadataElement::_SyncEditControlProps(CMetadataElement *this)
{
  CEditElement *v1; // edi
  DirectUI::Value *Value; // esi
  const unsigned __int16 *String; // eax

  v1 = (CEditElement *)*((_DWORD *)this + 42);
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_6980558C, 2, 0);
  String = DirectUI::Value::GetString(Value);
  CEditElement::SetThemeSubApp(v1, String);
  DirectUI::Value::Release(Value);
}
