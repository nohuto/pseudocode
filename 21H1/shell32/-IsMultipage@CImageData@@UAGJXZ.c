/*
 * XREFs of ?IsMultipage@CImageData@@UAGJXZ @ 0x69AF6770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::IsMultipage(CImageData *this)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 20) || *((_DWORD *)this + 28) <= 1u )
    return 1;
  return result;
}
