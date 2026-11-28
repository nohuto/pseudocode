/*
 * XREFs of ?GetThumbnail@CHomeGroupUserImage@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x69B696A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69B6A1A9 (-_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 */

int __stdcall CHomeGroupUserImage::GetThumbnail(
        CHomeGroupUserImage *this,
        HBITMAP *a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  *a4 = WTSAT_UNKNOWN;
  *a3 = 0;
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 5) = a2;
  return CHomeGroupUserImage::_DoExtract(
           (HBITMAP *)this - 2,
           (struct tagSIZE)__PAIR64__((unsigned int)a2, (unsigned int)a3),
           a2);
}
