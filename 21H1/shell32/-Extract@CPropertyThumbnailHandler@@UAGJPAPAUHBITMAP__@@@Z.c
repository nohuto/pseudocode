/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UAGJPAPAUHBITMAP__@@@Z @ 0x69BE1AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 */

HRESULT __thiscall CPropertyThumbnailHandler::Extract(void *ecx0, CPropertyThumbnailHandler *this, HBITMAP *a3)
{
  WTS_ALPHATYPE v4; // [esp+0h] [ebp-4h] BYREF

  v4 = (WTS_ALPHATYPE)ecx0;
  return CPropertyThumbnailHandler::_GetThumbnailInternal(this, a3, &v4);
}
