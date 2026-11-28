/*
 * XREFs of ?Advise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIAdviseSink@@PAK@Z @ 0x69C7DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::Advise(int a1, unsigned int a2, int a3)
{
  int v3; // ecx
  _DWORD *v4; // esi
  HRESULT result; // eax

  v3 = -(a1 != 0);
  v4 = (_DWORD *)((v3 & (a1 - 148)) + 44);
  if ( *(_DWORD *)((v3 & (a1 - 148)) + 0x2C) )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(*(_DWORD *)*v4 + 12))(
             *(_DWORD *)(*(_DWORD *)*v4 + 12),
             *v4,
             a2,
             a3);
  result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)((v3 & (a1 - 148)) + 44));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(*(_DWORD *)*v4 + 12))(
             *(_DWORD *)(*(_DWORD *)*v4 + 12),
             *v4,
             a2,
             a3);
  return result;
}
