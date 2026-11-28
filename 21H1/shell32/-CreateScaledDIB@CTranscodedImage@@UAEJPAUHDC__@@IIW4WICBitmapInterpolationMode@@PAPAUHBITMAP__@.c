/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x69C8B750
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70 (-CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E (-_CheckForRetranscode@CTranscodedImage@@IAEJII@Z.c)
 */

HRESULT __thiscall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *this,
        HDC a2,
        __int64 a3,
        enum WICBitmapInterpolationMode a4,
        HBITMAP *a5,
        void **a6)
{
  HRESULT result; // eax

  *a5 = 0;
  if ( a6 )
    *a6 = 0;
  result = CTranscodedImage::_CheckForRetranscode(this, a3, HIDWORD(a3));
  if ( result >= 0 )
    return CMemoryCachedImage::CreateScaledDIB(this, a2, a3, a4, a5, a6);
  return result;
}
