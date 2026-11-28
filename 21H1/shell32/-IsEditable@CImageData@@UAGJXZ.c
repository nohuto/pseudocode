/*
 * XREFs of ?IsEditable@CImageData@@UAGJXZ @ 0x69AF6750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CImageData::IsEditable(CImageData *this)
{
  return *((_DWORD *)this + 23) == 0;
}
