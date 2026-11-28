/*
 * XREFs of ?GetState@CTopViewCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69AE1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 */

int __stdcall CTopViewCommand::GetState(CTopViewCommand *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v4; // ecx

  if ( CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 8)) < 0 )
    v4 = 2;
  else
    v4 = 0;
  *a4 = v4;
  return 0;
}
