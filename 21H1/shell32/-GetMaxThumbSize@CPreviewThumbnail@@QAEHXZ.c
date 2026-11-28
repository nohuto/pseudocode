/*
 * XREFs of ?GetMaxThumbSize@CPreviewThumbnail@@QAEHXZ @ 0x698B4304
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ @ 0x698B41E9 (-_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CPreviewThumbnail::GetMaxThumbSize(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::MaxThumbSizeProp, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
