/*
 * XREFs of ?CPL_UnIdentify@@YGXPAUCPLAPPLETID@@@Z @ 0x69A7EF1C
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CPL_UnIdentify(int this)
{
  if ( *(_WORD *)this )
  {
    GlobalDeleteAtom(*(_WORD *)this);
    *(_WORD *)this = 0;
  }
  if ( *(_WORD *)(this + 2) )
  {
    GlobalDeleteAtom(*(_WORD *)(this + 2));
    *(_WORD *)(this + 2) = 0;
  }
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}
