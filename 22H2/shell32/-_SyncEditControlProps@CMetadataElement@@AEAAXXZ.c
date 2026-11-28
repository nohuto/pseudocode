/*
 * XREFs of ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ @ 0x18042BF94
 * Callers:
 *     ?OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180026350 (-OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18042BBE4 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMetadataElement::_SyncEditControlProps(CMetadataElement *this)
{
  DirectUI::Element *v1; // rsi
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  struct DirectUI::Value *v4; // rax
  DirectUI::Value *v5; // rbx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 31);
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805BC2A8, 2, 0LL);
  String = DirectUI::Value::GetString(Value);
  v4 = DirectUI::Value::CreateString(String, 0LL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::Element::SetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1805D30F0, 1, v4);
    DirectUI::Value::Release(v5);
  }
  DirectUI::Value::Release(Value);
}
