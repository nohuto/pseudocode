/*
 * XREFs of ?IsDirty@CImageData@@UAGJXZ @ 0x69AF6730
 * Callers:
 *     ?IsDirty@CImageData@@W3AGJXZ @ 0x699AC800 (-IsDirty@CImageData@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CImageData::IsDirty(CImageData *this)
{
  BOOL result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 17) )
    return *((_DWORD *)this + 16) == 0;
  return result;
}
