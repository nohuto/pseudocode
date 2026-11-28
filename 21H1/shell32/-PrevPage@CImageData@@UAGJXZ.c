/*
 * XREFs of ?PrevPage@CImageData@@UAGJXZ @ 0x69AF6880
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190 (-DiscardEdit@CImageData@@UAGJXZ.c)
 *     ?_GetDisplayedImage@CImageData@@AAEJXZ @ 0x69AF7263 (-_GetDisplayedImage@CImageData@@AAEJXZ.c)
 */

int __stdcall CImageData::PrevPage(CImageData *this)
{
  if ( !*((_DWORD *)this + 29) )
    return -2147221502;
  CImageData::DiscardEdit(this);
  --*((_DWORD *)this + 29);
  return CImageData::_GetDisplayedImage(this);
}
