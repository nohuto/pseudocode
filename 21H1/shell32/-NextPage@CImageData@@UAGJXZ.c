/*
 * XREFs of ?NextPage@CImageData@@UAGJXZ @ 0x69AF6850
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190 (-DiscardEdit@CImageData@@UAGJXZ.c)
 *     ?_GetDisplayedImage@CImageData@@AAEJXZ @ 0x69AF7263 (-_GetDisplayedImage@CImageData@@AAEJXZ.c)
 */

int __stdcall CImageData::NextPage(CImageData *this)
{
  if ( *((_DWORD *)this + 29) >= (unsigned int)(*((_DWORD *)this + 28) - 1) )
    return -2147221502;
  CImageData::DiscardEdit(this);
  ++*((_DWORD *)this + 29);
  return CImageData::_GetDisplayedImage(this);
}
