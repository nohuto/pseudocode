/*
 * XREFs of ?GetThumbnail@CPropertyThumbnailHandler@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A7380
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 */

int __stdcall CPropertyThumbnailHandler::GetThumbnail(
        CPropertyThumbnailHandler *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 9) = a2;
  return CPropertyThumbnailHandler::_GetThumbnailInternal((CPropertyThumbnailHandler *)((char *)this - 4), a3, a4);
}
