/*
 * XREFs of ?GetLastDoDescription@CCommonParentUndoUnit@@QAEJPAPAG@Z @ 0x698F6654
 * Callers:
 *     ?GetLastRedoDescription@CUndoManager@@UAGJPAPAG@Z @ 0x698DF890 (-GetLastRedoDescription@CUndoManager@@UAGJPAPAG@Z.c)
 *     ?GetLastUndoDescription@CUndoManager@@UAGJPAPAG@Z @ 0x698DF8D0 (-GetLastUndoDescription@CUndoManager@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x698F667D (-_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 */

int __thiscall CCommonParentUndoUnit::GetLastDoDescription(CCommonParentUndoUnit *this, unsigned __int16 **a2)
{
  int v2; // esi
  struct IOleUndoUnit *v3; // eax

  v2 = -2147467259;
  *a2 = 0;
  v3 = CCommonParentUndoUnit::_PeekStack(this);
  if ( v3 )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IOleUndoUnit *, BSTR *), struct IOleUndoUnit *, unsigned __int16 **))v3->lpVtbl->GetDescription)(
             v3->lpVtbl->GetDescription,
             v3,
             a2);
  return v2;
}
