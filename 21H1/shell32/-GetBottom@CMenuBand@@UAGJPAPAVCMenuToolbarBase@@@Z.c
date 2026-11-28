/*
 * XREFs of ?GetBottom@CMenuBand@@UAGJPAPAVCMenuToolbarBase@@@Z @ 0x69CD4750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuBand::GetBottom(CMenuBand *this, struct CMenuToolbarBase **a2)
{
  struct CMenuToolbarBase *v2; // ecx

  v2 = (struct CMenuToolbarBase *)*((_DWORD *)this + 14);
  *a2 = v2;
  if ( !v2 )
    return -2147467259;
  (*(void (__thiscall **)(_DWORD, struct CMenuToolbarBase *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return 0;
}
