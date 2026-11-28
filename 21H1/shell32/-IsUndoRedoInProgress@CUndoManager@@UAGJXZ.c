/*
 * XREFs of ?IsUndoRedoInProgress@CUndoManager@@UAGJXZ @ 0x698DF800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUndoManager::IsUndoRedoInProgress(CUndoManager *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 24);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 84))(*(_DWORD *)(*(_DWORD *)v1 + 84), v1);
  else
    return *((_BYTE *)this + 108) == 0;
}
