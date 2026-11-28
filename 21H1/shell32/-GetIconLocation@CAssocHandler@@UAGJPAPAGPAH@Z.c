/*
 * XREFs of ?GetIconLocation@CAssocHandler@@UAGJPAPAGPAH@Z @ 0x69AB7E50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CAssocHandler::GetIconLocation(CAssocHandler *this, LPWSTR *ppwsz, int *a3)
{
  int *v3; // esi
  LPWSTR *v4; // ebx
  const WCHAR *v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, int, _DWORD, char *); // ecx
  HRESULT v7; // ecx

  v3 = a3;
  *ppwsz = 0;
  *a3 = -1;
  v4 = (LPWSTR *)((char *)this + 92);
  v5 = (const WCHAR *)*((_DWORD *)this + 23);
  if ( !v5 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, char *))(**((_DWORD **)this + 8) + 12);
    v7 = v6(v6, *((_DWORD *)this + 8), 34013211, 0, (char *)this + 92);
    if ( v7 < 0 )
      return v7;
    v3 = a3;
    *((_DWORD *)this + 24) = PathParseIconLocationW(*v4);
    v5 = *v4;
  }
  v7 = SHStrDupW(v5, ppwsz);
  if ( v7 >= 0 )
    *v3 = *((_DWORD *)this + 24);
  return v7;
}
