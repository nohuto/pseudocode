/*
 * XREFs of ?Next@CACLHistory@@UAGJKPAPAGPAK@Z @ 0x69BA7120
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642 (-_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z.c)
 */

int __stdcall CACLHistory::Next(CACLHistory *this, unsigned int a2, unsigned __int16 **a3, unsigned int *a4)
{
  int result; // eax

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  result = CACLHistory::_GetNextItem(this, a3, 0);
  if ( !result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
