/*
 * XREFs of ?_ShouldPersistExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698CAEED
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z @ 0x698CAF50 (-OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x698CAE42 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CProperTreeHost::_ShouldPersistExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  _BYTE v3[4]; // [esp+4h] [ebp-8h] BYREF

  return anonymous_namespace_::IsChildOfDataSource(a2)
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, _BYTE *))a2->lpVtbl->GetAttributes)(
           a2->lpVtbl->GetAttributes,
           a2,
           0x100000,
           v3);
}
