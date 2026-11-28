/*
 * XREFs of ?KillEnumeration@CShellFolderSet@@UAGJXZ @ 0x698EDCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShellFolderSet::KillEnumeration(CShellFolderSet *this)
{
  int v1; // ecx
  int v2; // edx

  v1 = 0;
  v2 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, int *, int, _DWORD))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             v2,
             dword_698455C0,
             -1,
             0);
  return v1;
}
