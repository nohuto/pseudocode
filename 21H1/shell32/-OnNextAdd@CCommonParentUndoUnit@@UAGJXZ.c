/*
 * XREFs of ?OnNextAdd@CCommonParentUndoUnit@@UAGJXZ @ 0x69AD2180
 * Callers:
 *     ?OnNextAdd@CCommonParentUndoUnit@@W7AGJXZ @ 0x699AC210 (-OnNextAdd@CCommonParentUndoUnit@@W7AGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCommonParentUndoUnit::OnNextAdd(CCommonParentUndoUnit *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 4);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 24))(*(_DWORD *)(*(_DWORD *)v1 + 24), v1);
  else
    return 0;
}
