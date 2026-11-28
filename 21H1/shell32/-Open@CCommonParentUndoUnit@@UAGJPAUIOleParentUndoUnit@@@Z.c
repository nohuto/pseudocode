/*
 * XREFs of ?Open@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@@Z @ 0x69AD21B0
 * Callers:
 *     ?Open@CUndoManager@@UAGJPAUIOleParentUndoUnit@@@Z @ 0x69AD2200 (-Open@CUndoManager@@UAGJPAUIOleParentUndoUnit@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCommonParentUndoUnit::Open(CCommonParentUndoUnit *this, struct IOleParentUndoUnit *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 4);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IOleParentUndoUnit *))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             v2,
             a2);
  *((_DWORD *)this + 4) = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(IOleParentUndoUnit *), struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return 0;
}
