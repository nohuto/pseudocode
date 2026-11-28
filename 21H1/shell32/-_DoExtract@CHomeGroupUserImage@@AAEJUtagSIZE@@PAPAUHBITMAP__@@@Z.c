/*
 * XREFs of ?_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69B6A1A9
 * Callers:
 *     ?Extract@CHomeGroupUserImage@@UAGJPAPAUHBITMAP__@@@Z @ 0x69B68B20 (-Extract@CHomeGroupUserImage@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69B68B40 (-Extract@CHomeGroupUserImage@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 *     ?GetThumbnail@CHomeGroupUserImage@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x69B696A0 (-GetThumbnail@CHomeGroupUserImage@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YGII@Z @ 0x69AC8A36 (-GetWideThumbnailHeightFromWidth@@YGII@Z.c)
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 */

int __thiscall CHomeGroupUserImage::_DoExtract(HBITMAP *this, struct tagSIZE a2, HBITMAP *WideThumbnailHeightFromWidth)
{
  enum WTS_CONTEXTFLAGS v5; // [esp+0h] [ebp-8h]
  HBITMAP *v6; // [esp+4h] [ebp-4h]

  if ( ((_BYTE)this[10] & 5) == 5 )
    WideThumbnailHeightFromWidth = (HBITMAP *)GetWideThumbnailHeightFromWidth((void *)a2.cy);
  return GetHomeGroupUserTileBitmap(
           (const unsigned __int16 *)a2.cx,
           (struct tagSIZE)__PAIR64__((unsigned int)WideThumbnailHeightFromWidth, a2.cy),
           v5,
           v6);
}
