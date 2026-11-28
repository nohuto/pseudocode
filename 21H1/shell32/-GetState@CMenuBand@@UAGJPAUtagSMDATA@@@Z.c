/*
 * XREFs of ?GetState@CMenuBand@@UAGJPAUtagSMDATA@@@Z @ 0x69CD4E40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuBand::GetState(CMenuBand *this, struct tagSMDATA *a2)
{
  int v2; // edi

  v2 = *((_DWORD *)this + 17);
  if ( v2 )
    return (*(int (__thiscall **)(int, int, struct tagSMDATA *))(*(_DWORD *)v2 + 52))(v2, -1, a2);
  else
    return -2147467259;
}
