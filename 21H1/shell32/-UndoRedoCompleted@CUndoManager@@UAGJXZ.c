/*
 * XREFs of ?UndoRedoCompleted@CUndoManager@@UAGJXZ @ 0x69AD25A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUndoManager::UndoRedoCompleted(CUndoManager *this)
{
  int v1; // ecx
  int v2; // ecx

  v1 = *((_DWORD *)this + 24);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 80))(*(_DWORD *)(*(_DWORD *)v1 + 80), v1);
  if ( *((_BYTE *)this + 108) )
    v2 = 0;
  else
    v2 = -2147418113;
  *((_BYTE *)this + 108) = 0;
  return v2;
}
