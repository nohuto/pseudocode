/*
 * XREFs of ?DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z @ 0x69AD1B17
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AD1A70 (-Do@CCommonParentUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 *     ?RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD23E0 (-RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD2620 (-UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 */

int __thiscall CCommonParentUndoUnit::DoAll(CCommonParentUndoUnit *this, struct IOleUndoManager *a2, int *a3)
{
  int v3; // edi
  struct IOleUndoUnit *v4; // eax
  struct IOleUndoUnit *v5; // ebx
  CCommonParentUndoUnit *v7; // [esp+Ch] [ebp-8h]
  unsigned __int8 v8; // [esp+10h] [ebp-4h]

  v7 = this;
  v8 = 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = CCommonParentUndoUnit::_PopStack(this);
    v5 = v4;
    if ( !v4 || v3 < 0 )
      break;
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOleUndoUnit *, IOleUndoManager *), struct IOleUndoUnit *, struct IOleUndoManager *))v4->lpVtbl->Do)(
           v4->lpVtbl->Do,
           v4,
           a2);
    if ( v3 >= 0 )
      v8 = 1;
    ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v5->lpVtbl->Release)(
      v5->lpVtbl->Release,
      v5);
    this = v7;
  }
  if ( a3 )
    *a3 = v8;
  return v3;
}
