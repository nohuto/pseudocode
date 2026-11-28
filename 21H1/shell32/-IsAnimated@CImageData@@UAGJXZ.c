/*
 * XREFs of ?IsAnimated@CImageData@@UAGJXZ @ 0x69AF6710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CImageData::IsAnimated(CImageData *this)
{
  return *((_DWORD *)this + 20) == 0;
}
