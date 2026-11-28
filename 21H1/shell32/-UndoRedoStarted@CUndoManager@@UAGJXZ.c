/*
 * XREFs of ?UndoRedoStarted@CUndoManager@@UAGJXZ @ 0x69AD25E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __stdcall CUndoManager::UndoRedoStarted(CUndoManager *this)
{
  int v1; // edx
  bool v3; // cf

  v1 = *((_DWORD *)this + 24);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 76))(*(_DWORD *)(*(_DWORD *)v1 + 76), v1);
  v3 = *((_BYTE *)this + 108) != 0;
  *((_BYTE *)this + 108) = 1;
  return v3 ? 0x8000FFFF : 0;
}
