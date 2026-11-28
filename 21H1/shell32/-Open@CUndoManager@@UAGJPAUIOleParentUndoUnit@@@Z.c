/*
 * XREFs of ?Open@CUndoManager@@UAGJPAUIOleParentUndoUnit@@@Z @ 0x69AD2200
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Open@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@@Z @ 0x69AD21B0 (-Open@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@@Z.c)
 */

int __stdcall CUndoManager::Open(CUndoManager *this, struct IOleParentUndoUnit *a2)
{
  int v2; // edi
  int v3; // eax
  int v4; // eax
  CCommonParentUndoUnit *v5; // eax
  int v6; // ecx

  v2 = 0;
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
      return CCommonParentUndoUnit::Open(v5, a2);
    }
    v6 = *((_DWORD *)this + 26);
    if ( v6 )
    {
      return (*(int (__thiscall **)(_DWORD, int, struct IOleParentUndoUnit *))(*(_DWORD *)v6 + 28))(
               *(_DWORD *)(*(_DWORD *)v6 + 28),
               v6,
               a2);
    }
    else
    {
      *((_DWORD *)this + 26) = a2;
      ((void (__thiscall *)(ULONG (__stdcall *)(IOleParentUndoUnit *), struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(
        a2->lpVtbl->AddRef,
        a2);
    }
  }
  return v2;
}
