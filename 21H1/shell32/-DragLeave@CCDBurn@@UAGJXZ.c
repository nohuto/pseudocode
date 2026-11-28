/*
 * XREFs of ?DragLeave@CCDBurn@@UAGJXZ @ 0x69A29700
 * Callers:
 *     ?Drop@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A29850 (-Drop@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCDBurn::DragLeave(CCDBurn *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 145);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 20))(*(_DWORD *)(*(_DWORD *)v1 + 20), v1);
  else
    return -2147467259;
}
