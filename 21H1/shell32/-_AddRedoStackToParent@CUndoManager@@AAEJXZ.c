/*
 * XREFs of ?_AddRedoStackToParent@CUndoManager@@AAEJXZ @ 0x69AD27D5
 * Callers:
 *     ?RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD23E0 (-RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD2620 (-UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 */

int __thiscall CUndoManager::_AddRedoStackToParent(CUndoManager *this)
{
  struct IOleUndoUnit *v2; // eax
  int v3; // edi
  struct IOleUndoUnit *v5; // [esp+Ch] [ebp-4h]

  v2 = CCommonParentUndoUnit::_PopStack((CUndoManager *)((char *)this + 48));
  v5 = v2;
  if ( !v2 )
  {
    v3 = -2147418113;
LABEL_4:
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 24) + 28))(
      *(_DWORD *)(**((_DWORD **)this + 24) + 28),
      *((_DWORD *)this + 24),
      0);
    return v3;
  }
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IOleUndoUnit *))(**((_DWORD **)this + 24) + 64))(
         *(_DWORD *)(**((_DWORD **)this + 24) + 64),
         *((_DWORD *)this + 24),
         v2);
  ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v5->lpVtbl->Release)(
    v5->lpVtbl->Release,
    v5);
  if ( v3 < 0 )
    goto LABEL_4;
  return v3;
}
