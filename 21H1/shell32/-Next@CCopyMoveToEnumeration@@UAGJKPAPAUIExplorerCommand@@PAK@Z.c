/*
 * XREFs of ?Next@CCopyMoveToEnumeration@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C73F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69C7494A (-_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z.c)
 */

int __stdcall CCopyMoveToEnumeration::Next(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int result; // eax

  if ( a4 )
    *a4 = 0;
  result = CCopyMoveToEnumeration::_GetNextSubCommand(this, a3);
  if ( !result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
