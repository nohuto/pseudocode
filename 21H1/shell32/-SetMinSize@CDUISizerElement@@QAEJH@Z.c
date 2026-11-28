/*
 * XREFs of ?SetMinSize@CDUISizerElement@@QAEJH@Z @ 0x69BEB021
 * Callers:
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z @ 0x698B74C0 (-SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDUISizerElement::SetMinSize(CDUISizerElement *this, int a2)
{
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(65, 0);
  v4 = Int;
  if ( !Int )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_69801A3C, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
