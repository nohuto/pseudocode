/*
 * XREFs of ?GetLastRedoDescription@CUndoManager@@UAGJPAPAG@Z @ 0x698DF890
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QAEJPAPAG@Z @ 0x698F6654 (-GetLastDoDescription@CCommonParentUndoUnit@@QAEJPAPAG@Z.c)
 */

int __stdcall CUndoManager::GetLastRedoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 24);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v2 + 52))(
             *(_DWORD *)(*(_DWORD *)v2 + 52),
             v2,
             a2);
  else
    return CCommonParentUndoUnit::GetLastDoDescription((CUndoManager *)((char *)this + 48), a2);
}
