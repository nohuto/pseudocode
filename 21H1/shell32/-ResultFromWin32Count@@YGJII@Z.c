/*
 * XREFs of ?ResultFromWin32Count@@YGJII@Z @ 0x69A9B356
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ResultFromWin32Count(unsigned int a1, unsigned int a2)
{
  if ( a1 && a1 <= a2 )
    return 0;
  else
    return -2147024774;
}
