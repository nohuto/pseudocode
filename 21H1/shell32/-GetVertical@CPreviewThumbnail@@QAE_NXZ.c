/*
 * XREFs of ?GetVertical@CPreviewThumbnail@@QAE_NXZ @ 0x698B4888
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ @ 0x698B41E9 (-_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4530 (-LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CPreviewThumbnail::GetVertical(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // esi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::VerticalProp, 2, 0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
