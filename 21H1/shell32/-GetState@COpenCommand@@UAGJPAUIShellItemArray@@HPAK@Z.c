/*
 * XREFs of ?GetState@COpenCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F9980
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __stdcall COpenCommand::GetState(COpenCommand *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int result; // eax
  struct IShellItemArray *v5; // [esp+0h] [ebp-Ch]
  unsigned int *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+4h] [ebp-8h]

  result = 0;
  *a4 = 1;
  if ( a2 )
  {
    result = IShellItemArray_GetEstimatedCount(v5, v6);
    if ( result >= 0 )
    {
      if ( v7 )
        *a4 = 0;
    }
  }
  return result;
}
