/*
 * XREFs of ?GetMenuInfo@CMenuBand@@UAGJPAPAUIShellMenuCallback@@PAI1PAK@Z @ 0x69CD4790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuBand::GetMenuInfo(
        CMenuBand *this,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  struct IShellMenuCallback *v5; // ecx

  if ( a2 )
  {
    v5 = (struct IShellMenuCallback *)*((_DWORD *)this + 25);
    *a2 = v5;
    if ( *((_DWORD *)this + 25) )
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellMenuCallback *), struct IShellMenuCallback *))v5->lpVtbl->AddRef)(
        v5->lpVtbl->AddRef,
        v5);
  }
  if ( a3 )
    *a3 = *((_DWORD *)this + 18);
  if ( a4 )
    *a4 = *((_DWORD *)this + 19);
  if ( a5 )
    *a5 = *((_DWORD *)this + 27);
  return 0;
}
