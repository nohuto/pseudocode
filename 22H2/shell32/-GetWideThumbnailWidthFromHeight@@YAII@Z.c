/*
 * XREFs of ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x1805420A4
 * Callers:
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180541D1C (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailWidthFromHeight(int a1)
{
  return MulDiv(a1, 19, 13);
}
