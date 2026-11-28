/*
 * XREFs of ?GetName@CAssocHandler@@UAGJPAPAG@Z @ 0x69AB7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AAEJXZ @ 0x69ABAF04 (-_EnsureAppPath@CAssocHandler@@AAEJXZ.c)
 */

HRESULT __stdcall CAssocHandler::GetName(LPCWSTR *this, LPWSTR *ppwsz)
{
  *ppwsz = 0;
  if ( CAssocHandler::_EnsureAppPath((CAssocHandler *)(this - 2)) < 0 )
    return (*((int (__thiscall **)(_DWORD, LPCWSTR *, LPWSTR *))*this + 4))(*((_DWORD *)*this + 4), this, ppwsz);
  else
    return SHStrDupW(this[25], ppwsz);
}
