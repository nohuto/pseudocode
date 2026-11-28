/*
 * XREFs of ?Close@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@H@Z @ 0x69AD1720
 * Callers:
 *     ?Close@CUndoManager@@UAGJPAUIOleParentUndoUnit@@H@Z @ 0x69AD1790 (-Close@CUndoManager@@UAGJPAUIOleParentUndoUnit@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 */

int __stdcall CCommonParentUndoUnit::Close(CCommonParentUndoUnit *this, struct IOleParentUndoUnit *a2, int a3)
{
  int v3; // edi
  int v4; // ecx
  struct IOleUndoUnit *v5; // esi

  v3 = 1;
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, struct IOleParentUndoUnit *, int))(*(_DWORD *)v4 + 32))(
           *(_DWORD *)(*(_DWORD *)v4 + 32),
           v4,
           a2,
           a3);
    if ( v3 > 0 )
    {
      v5 = (struct IOleUndoUnit *)*((_DWORD *)this + 4);
      if ( v5 == (struct IOleUndoUnit *)a2 )
      {
        v3 = 0;
        *((_DWORD *)this + 4) = 0;
        if ( a3 )
          v3 = CCommonParentUndoUnit::Add(this, v5);
        ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v5->lpVtbl->Release)(
          v5->lpVtbl->Release,
          v5);
      }
      else
      {
        return -2147024809;
      }
    }
  }
  return v3;
}
