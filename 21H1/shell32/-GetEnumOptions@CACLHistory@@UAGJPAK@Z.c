/*
 * XREFs of ?GetEnumOptions@CACLHistory@@UAGJPAK@Z @ 0x69BA7100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLHistory::GetEnumOptions(CACLHistory *this, unsigned int *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 8);
    return 0;
  }
  return result;
}
