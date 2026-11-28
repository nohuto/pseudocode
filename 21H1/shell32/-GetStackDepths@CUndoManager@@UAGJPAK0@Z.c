/*
 * XREFs of ?GetStackDepths@CUndoManager@@UAGJPAK0@Z @ 0x69AD1F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUndoManager::GetStackDepths(CUndoManager *this, unsigned int *a2, unsigned int *a3)
{
  int result; // eax
  int v4; // ebx
  unsigned int *v5; // esi
  unsigned int v6; // esi
  unsigned int *v7; // ecx
  unsigned int v8; // ecx

  result = 0;
  *a2 = 0;
  *a3 = 0;
  v4 = *((_DWORD *)this + 24);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *, unsigned int *))(*(_DWORD *)v4 + 88))(
             *(_DWORD *)(*(_DWORD *)v4 + 88),
             v4,
             a2,
             a3);
  v5 = (unsigned int *)*((_DWORD *)this + 9);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  *a2 = v6;
  v7 = (unsigned int *)*((_DWORD *)this + 19);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  *a3 = v8;
  return result;
}
