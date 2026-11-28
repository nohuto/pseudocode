/*
 * XREFs of ?GetOptions@CAutoComplete@@UAGJPAK@Z @ 0x69BA0F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoComplete::GetOptions(CAutoComplete *this, unsigned int *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 290);
    return 0;
  }
  return result;
}
