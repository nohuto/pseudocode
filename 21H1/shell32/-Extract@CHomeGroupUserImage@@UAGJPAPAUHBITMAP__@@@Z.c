/*
 * XREFs of ?Extract@CHomeGroupUserImage@@UAGJPAPAUHBITMAP__@@@Z @ 0x69B68B20
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69B6A1A9 (-_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 */

int __stdcall CHomeGroupUserImage::Extract(HBITMAP *this, HBITMAP *a2)
{
  struct tagSIZE v3; // [esp-Ch] [ebp-Ch]

  v3.cy = (LONG)this[6];
  v3.cx = (LONG)a2;
  return CHomeGroupUserImage::_DoExtract(this, v3, (HBITMAP *)this[7]);
}
