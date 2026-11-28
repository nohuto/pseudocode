/*
 * XREFs of ?GetWideThumbnailHeightFromWidth@@YGII@Z @ 0x69AC8A36
 * Callers:
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z @ 0x698CDF8F (-_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z.c)
 *     ?_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69B6A1A9 (-_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC06E6 (-AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetWideThumbnailHeightFromWidth(void *this)
{
  return MulDiv((int)this, 13, 19);
}
