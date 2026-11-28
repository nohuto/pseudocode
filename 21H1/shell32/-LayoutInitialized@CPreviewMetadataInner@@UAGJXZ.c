/*
 * XREFs of ?LayoutInitialized@CPreviewMetadataInner@@UAGJXZ @ 0x698F4880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPreviewMetadataInner::LayoutInitialized(CPreviewMetadataInner *this)
{
  DirectUI::Element *Parent; // edi
  DirectUI::Value *Value; // esi
  DirectUI::Value *v3; // esi

  Parent = DirectUI::Element::GetParent((CPreviewMetadataInner *)((char *)this - 144));
  Value = DirectUI::Element::GetValue(Parent, CPreviewMetadata::ReadOnlyProp, 2, 0);
  *((_DWORD *)this + 12) = (unsigned __int8)DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  v3 = DirectUI::Element::GetValue(Parent, CPreviewMetadata::VerticalProp, 2, 0);
  *((_DWORD *)this + 22) = (unsigned __int8)DirectUI::Value::GetBool(v3);
  DirectUI::Value::Release(v3);
  return 0;
}
