/*
 * XREFs of ?DragOver@CMergedFldrDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69B63140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMergedFldrDropTarget::DragOver(
        CMergedFldrDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 10) = a2;
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             a2,
             a3.x,
             a3.y,
             a4);
  else
    return 0;
}
