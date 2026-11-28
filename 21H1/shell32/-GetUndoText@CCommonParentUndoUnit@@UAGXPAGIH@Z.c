/*
 * XREFs of ?GetUndoText@CCommonParentUndoUnit@@UAGXPAGIH@Z @ 0x69AD1F70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x698F667D (-_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CCommonParentUndoUnit::GetUndoText(
        CCommonParentUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  struct IOleUndoUnit *v4; // eax
  struct IOleUndoUnitVtbl *lpVtbl; // ecx
  void *v6; // [esp+4h] [ebp-8h] BYREF

  *a2 = 0;
  v4 = CCommonParentUndoUnit::_PeekStack((CCommonParentUndoUnit *)((char *)this - 8));
  if ( v4 )
  {
    lpVtbl = v4->lpVtbl;
    v6 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IOleUndoUnit *, const IID *const, void **), struct IOleUndoUnit *, GUID *, void **))lpVtbl->QueryInterface)(
           lpVtbl->QueryInterface,
           v4,
           &_GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
           &v6) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned int, int))(*(_DWORD *)v6 + 28))(
        *(_DWORD *)(*(_DWORD *)v6 + 28),
        v6,
        a2,
        a3,
        a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
}
