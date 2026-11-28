/*
 * XREFs of ?GetMenu@CMenuStaticToolbar@@UAEJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x698EB670
 * Callers:
 *     ?GetMenu@CMenuBand@@UAGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x698EB620 (-GetMenu@CMenuBand@@UAGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMenuStaticToolbar::GetMenu(CMenuStaticToolbar *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  if ( a2 )
    *a2 = (HMENU)*((_DWORD *)this + 57);
  if ( a3 )
    *a3 = (HWND)*((_DWORD *)this + 54);
  if ( a4 )
    *a4 = *((_DWORD *)this + 6);
  return 0;
}
