/*
 * XREFs of ?_SetAcceleratorMenu@CDesktopBrowser@@IAEJPAUHACCEL__@@@Z @ 0x699057CE
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z @ 0x6990557B (-_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z.c)
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CDesktopBrowser::_SetAcceleratorMenu(CDesktopBrowser *this, HACCEL a2)
{
  HACCEL v3; // eax

  v3 = (HACCEL)*((_DWORD *)this + 25);
  if ( a2 != v3 )
  {
    if ( v3 )
      DestroyAcceleratorTable(*((HACCEL *)this + 25));
    *((_DWORD *)this + 25) = a2;
  }
  return 0;
}
