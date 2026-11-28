/*
 * XREFs of ?SetMaxItemCount@CDefView@@UAGJI@Z @ 0x69A45710
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996547A (-_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 */

int __stdcall CDefView::SetMaxItemCount(CDefView *this, unsigned int a2)
{
  bool v2; // zf

  if ( a2 != *((_DWORD *)this + 135) )
  {
    v2 = *((_DWORD *)this + 95) == 0;
    *((_DWORD *)this + 135) = a2;
    if ( v2 )
      CDefView::_RefreshView((int)this - 156, 0);
  }
  return 0;
}
