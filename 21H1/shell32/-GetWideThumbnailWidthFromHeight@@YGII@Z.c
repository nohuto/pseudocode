/*
 * XREFs of ?GetWideThumbnailWidthFromHeight@@YGII@Z @ 0x69CC09F3
 * Callers:
 *     ?AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC06E6 (-AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetWideThumbnailWidthFromHeight(void *this)
{
  return MulDiv((int)this, 19, 13);
}
