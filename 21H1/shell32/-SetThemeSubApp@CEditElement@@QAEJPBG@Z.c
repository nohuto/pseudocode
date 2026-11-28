/*
 * XREFs of ?SetThemeSubApp@CEditElement@@QAEJPBG@Z @ 0x69BF401F
 * Callers:
 *     ?_SyncEditControlProps@CMetadataElement@@AAEXXZ @ 0x69BEA484 (-_SyncEditControlProps@CMetadataElement@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CEditElement::SetThemeSubApp(CEditElement *this, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  String = DirectUI::Value::CreateString(a2, 0);
  v4 = String;
  if ( !String )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_6981ECA4, 1, String);
  DirectUI::Value::Release(v4);
  return v6;
}
