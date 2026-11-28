/*
 * XREFs of ?NextFrame@CImageData@@UAGJXZ @ 0x69AF6800
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedImage@CImageData@@AAEJXZ @ 0x69AF7263 (-_GetDisplayedImage@CImageData@@AAEJXZ.c)
 */

int __stdcall CImageData::NextFrame(CImageData *this)
{
  unsigned int v1; // esi
  int v2; // edx
  int v3; // eax
  int v4; // eax

  if ( !*((_DWORD *)this + 20) )
    return 1;
  v1 = *((_DWORD *)this + 28);
  v2 = *((_DWORD *)this + 29);
  if ( v2 == v1 - 1 && !*((_DWORD *)this + 21) )
  {
    v3 = *((_DWORD *)this + 22);
    if ( !v3 )
      return 1;
    v4 = v3 - 1;
    *((_DWORD *)this + 22) = v4;
    if ( !v4 )
      return 1;
  }
  *((_DWORD *)this + 29) = (v2 + 1) % v1;
  return CImageData::_GetDisplayedImage(this);
}
