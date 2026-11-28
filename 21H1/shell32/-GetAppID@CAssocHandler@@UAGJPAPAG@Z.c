/*
 * XREFs of ?GetAppID@CAssocHandler@@UAGJPAPAG@Z @ 0x69AB7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CAssocHandler::GetAppID(CAssocHandler *this, LPWSTR *ppwsz)
{
  const WCHAR **v2; // ebx
  const WCHAR *v3; // eax
  void (__thiscall *v4)(_DWORD, _DWORD, int, _DWORD, const WCHAR **); // ecx

  v2 = (const WCHAR **)((char *)this + 68);
  *ppwsz = 0;
  v3 = (const WCHAR *)*((_DWORD *)this + 17);
  if ( v3 )
    return SHStrDupW(v3, ppwsz);
  v4 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, const WCHAR **))(**((_DWORD **)this + 3) + 12);
  v4(v4, *((_DWORD *)this + 3), 458757, 0, v2);
  v3 = *v2;
  if ( *v2 )
    return SHStrDupW(v3, ppwsz);
  else
    return -2147467259;
}
