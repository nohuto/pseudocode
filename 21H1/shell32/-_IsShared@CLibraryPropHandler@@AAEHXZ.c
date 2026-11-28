/*
 * XREFs of ?_IsShared@CLibraryPropHandler@@AAEHXZ @ 0x69CA1525
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CLibraryPropHandler::_IsShared(IShellItem **this)
{
  HRESULT v2; // edi
  void *v4; // [esp+8h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  v2 = CoCreateInstance(&CLSID_InplaceShareEngine, 0, 1u, &_GUID_559b1911_d3af_486e_b8bc_242b24df0114, &ppv);
  if ( v2 >= 0 )
  {
    v2 = STORAGE_SHCreateShellItemArrayFromShellItem(this[77], &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             v4);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 52))(*(_DWORD *)(*(_DWORD *)ppv + 52), ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2 == 0;
}
