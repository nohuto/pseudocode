/*
 * XREFs of ?GetFixedThumbSize@CPreviewThumbnail@@QAEHXZ @ 0x698B419C
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ @ 0x698B41E9 (-_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CPreviewThumbnail::GetFixedThumbSize(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::FixedThumbSizeProp, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
