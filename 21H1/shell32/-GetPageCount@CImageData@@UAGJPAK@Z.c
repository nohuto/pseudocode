/*
 * XREFs of ?GetPageCount@CImageData@@UAGJPAK@Z @ 0x69AF6470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::GetPageCount(CImageData *this, unsigned int *a2)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 12) || !*((_DWORD *)this + 16) )
    result = -2147467259;
  *a2 = *((_DWORD *)this + 28);
  return result;
}
