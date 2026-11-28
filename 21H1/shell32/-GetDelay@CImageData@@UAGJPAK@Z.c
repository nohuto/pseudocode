/*
 * XREFs of ?GetDelay@CImageData@@UAGJPAK@Z @ 0x69AF6300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::GetDelay(CImageData *this, unsigned int *a2)
{
  int result; // eax
  int v3; // edx
  unsigned int v4; // eax

  if ( *((_DWORD *)this + 12) && *((_DWORD *)this + 16) )
    result = 0;
  else
    result = -2147467259;
  if ( result >= 0 )
  {
    result = -2147467259;
    v3 = *((_DWORD *)this + 30);
    if ( v3 )
    {
      v4 = 10
         * *(_DWORD *)(*(_DWORD *)(v3 + 12)
                     + 4 * (4 * *((_DWORD *)this + 28) == *(_DWORD *)(v3 + 4) ? *((_DWORD *)this + 29) : 0));
      *a2 = v4;
      if ( v4 < 0x64 )
        *a2 = 100;
      return 0;
    }
  }
  return result;
}
