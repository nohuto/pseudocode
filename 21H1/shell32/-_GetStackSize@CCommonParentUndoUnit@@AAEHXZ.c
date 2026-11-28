/*
 * XREFs of ?_GetStackSize@CCommonParentUndoUnit@@AAEHXZ @ 0x69994058
 * Callers:
 *     ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964 (-_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CCommonParentUndoUnit::_GetStackSize(CCommonParentUndoUnit *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 7);
  if ( v1 )
    return *(_DWORD *)v1;
  else
    return 0;
}
