/*
 * XREFs of ?SetInitialSize@CDUISizerElement@@QAEJH@Z @ 0x69BEAFDE
 * Callers:
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z @ 0x698B74C0 (-SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDUISizerElement::SetInitialSize(CDUISizerElement *this, int a2)
{
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0);
  v4 = Int;
  if ( !Int )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_698017C8, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
