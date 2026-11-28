/*
 * XREFs of ?_GetMemoryUsage@CCommonParentUndoUnit@@AAEKPAUIOleUndoUnit@@@Z @ 0x69AD28AD
 * Callers:
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964 (-_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CCommonParentUndoUnit::_GetMemoryUsage(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int result; // eax
  int v3; // edi
  void *v4; // [esp+0h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF

  result = 0;
  v5 = 0;
  if ( a2 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IOleUndoUnit *, const IID *const, void **), struct IOleUndoUnit *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
           &v4) < 0 )
      return 500;
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 40))(
           *(_DWORD *)(*(_DWORD *)v4 + 40),
           v4,
           &v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    result = v5;
    if ( v3 < 0 )
      return 500;
  }
  return result;
}
