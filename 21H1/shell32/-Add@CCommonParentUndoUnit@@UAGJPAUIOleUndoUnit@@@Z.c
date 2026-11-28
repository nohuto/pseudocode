/*
 * XREFs of ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490
 * Callers:
 *     ?Add@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1510 (-Add@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?AddRedo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1590 (-AddRedo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z @ 0x69AD1620 (-AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z.c)
 *     ?Close@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@H@Z @ 0x69AD1720 (-Close@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@H@Z.c)
 *     ?RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD23E0 (-RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD2620 (-UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x698F667D (-_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964 (-_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z.c)
 */

int __stdcall CCommonParentUndoUnit::Add(CCommonParentUndoUnit *this, struct IOleUndoUnit *p)
{
  int v2; // ebx
  int v3; // ecx
  struct IOleUndoUnit *v4; // eax

  v2 = -2147024809;
  if ( p )
  {
    v3 = *((_DWORD *)this + 4);
    if ( v3 )
    {
      return (*(int (__thiscall **)(_DWORD, int, struct IOleUndoUnit *))(*(_DWORD *)v3 + 36))(
               *(_DWORD *)(*(_DWORD *)v3 + 36),
               v3,
               p);
    }
    else
    {
      v4 = CCommonParentUndoUnit::_PeekStack(this);
      if ( v4 )
        ((void (__thiscall *)(HRESULT (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v4->lpVtbl->OnNextAdd)(
          v4->lpVtbl->OnNextAdd,
          v4);
      v2 = CCommonParentUndoUnit::_PushStack(this, p);
      if ( v2 >= 0 )
        ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))p->lpVtbl->AddRef)(
          p->lpVtbl->AddRef,
          p);
    }
  }
  return v2;
}
