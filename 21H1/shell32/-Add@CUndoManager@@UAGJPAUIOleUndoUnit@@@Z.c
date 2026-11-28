/*
 * XREFs of ?Add@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1510
 * Callers:
 *     ?AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z @ 0x69AD1620 (-AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 */

int __stdcall CUndoManager::Add(CUndoManager *this, struct IOleUndoUnit *a2)
{
  int result; // eax
  int v3; // ecx
  int v4; // ecx
  CCommonParentUndoUnit *v5; // eax
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, struct IOleUndoUnit *, int); // ecx

  result = 0;
  if ( *((_DWORD *)this + 22) )
  {
    v3 = *((_DWORD *)this + 25);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return -2147467259;
        v5 = (CUndoManager *)((char *)this + 8);
      }
      else
      {
        v5 = (CUndoManager *)((char *)this + 48);
      }
      return CCommonParentUndoUnit::Add(v5, a2);
    }
    else
    {
      v6 = *((_DWORD *)this + 26);
      if ( v6 )
      {
        return (*(int (__thiscall **)(_DWORD, int, struct IOleUndoUnit *))(*(_DWORD *)v6 + 36))(
                 *(_DWORD *)(*(_DWORD *)v6 + 36),
                 v6,
                 a2);
      }
      else
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IOleUndoUnit *, int))(**((_DWORD **)this + 24) + 60);
        return v7(v7, *((_DWORD *)this + 24), a2, 1);
      }
    }
  }
  return result;
}
