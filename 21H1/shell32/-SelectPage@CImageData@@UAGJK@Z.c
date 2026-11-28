/*
 * XREFs of ?SelectPage@CImageData@@UAGJK@Z @ 0x69AF6F50
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190 (-DiscardEdit@CImageData@@UAGJXZ.c)
 *     ?_GetDisplayedImage@CImageData@@AAEJXZ @ 0x69AF7263 (-_GetDisplayedImage@CImageData@@AAEJXZ.c)
 */

int __stdcall CImageData::SelectPage(CImageData *this, unsigned int a2)
{
  if ( a2 >= *((_DWORD *)this + 28) )
    return -2147221502;
  if ( *((_DWORD *)this + 29) != a2 )
    CImageData::DiscardEdit(this);
  *((_DWORD *)this + 29) = a2;
  return CImageData::_GetDisplayedImage(this);
}
