/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AAEJXZ @ 0x69AF7263
 * Callers:
 *     ?NextFrame@CImageData@@UAGJXZ @ 0x69AF6800 (-NextFrame@CImageData@@UAGJXZ.c)
 *     ?NextPage@CImageData@@UAGJXZ @ 0x69AF6850 (-NextPage@CImageData@@UAGJXZ.c)
 *     ?PrevPage@CImageData@@UAGJXZ @ 0x69AF6880 (-PrevPage@CImageData@@UAGJXZ.c)
 *     ?SelectPage@CImageData@@UAGJK@Z @ 0x69AF6F50 (-SelectPage@CImageData@@UAGJK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CImageData::_GetDisplayedImage(CImageData *this)
{
  int v1; // esi
  const struct _GUID *v2; // eax
  int active; // eax

  if ( !*((_DWORD *)this + 12) )
    return -2147467259;
  v1 = *((_DWORD *)this + 16);
  if ( !v1 )
    return -2147467259;
  v2 = &FrameDimensionTime;
  if ( !*((_DWORD *)this + 20) )
    v2 = &FrameDimensionPage;
  active = GdipImageSelectActiveFrame(*(_DWORD *)(v1 + 4), v2, *((_DWORD *)this + 29));
  if ( active )
    *(_DWORD *)(v1 + 8) = active;
  else
    active = 0;
  return active != 0 ? 0x80004005 : 0;
}
