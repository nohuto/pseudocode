/*
 * XREFs of ?Drop@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B63180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UAGJXZ @ 0x69B630D0 (-DragLeave@CMergedFldrDropTarget@@UAGJXZ.c)
 */

int __stdcall CMergedFldrDropTarget::Drop(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // esi
  int v6; // ecx

  v5 = -2147467259;
  v6 = *((_DWORD *)this + 4);
  if ( v6 )
    v5 = (*(int (__thiscall **)(_DWORD, int, struct IDataObject *, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           a2,
           a3,
           a4.x,
           a4.y,
           a5);
  CMergedFldrDropTarget::DragLeave(this);
  return v5;
}
