/*
 * XREFs of ?_UpdateColors@CDefView@@AAEXXZ @ 0x69951242
 * Callers:
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 */

void __thiscall CDefView::_UpdateColors(CDefView *this)
{
  if ( (*((_DWORD *)this + 113) & 0x1000) == 0 )
  {
    *((_DWORD *)this + 117) = -1879048193;
    *((_DWORD *)this + 118) = -1879048193;
  }
  CDefView::_SetViewColors(this);
}
