/*
 * XREFs of ?GetDisplayName@CCategoryDescription@@UAGJPAPAG@Z @ 0x69A818E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CCategoryDescription::GetDisplayName(CCategoryDescription *this, LPWSTR *ppwsz)
{
  int v2; // edx

  *ppwsz = 0;
  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, LPWSTR *))(*(_DWORD *)v2 + 32))(
             *(_DWORD *)(*(_DWORD *)v2 + 32),
             v2,
             0,
             ppwsz);
  else
    return SHStrDupW(*((LPCWSTR *)this + 2), ppwsz);
}
