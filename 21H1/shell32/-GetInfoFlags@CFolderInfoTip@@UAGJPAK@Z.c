/*
 * XREFs of ?GetInfoFlags@CFolderInfoTip@@UAGJPAK@Z @ 0x69BA88B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolderInfoTip::GetInfoFlags(CFolderInfoTip *this, unsigned int *a2)
{
  int v2; // ecx
  int v3; // edx

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 16))(
             *(_DWORD *)(*(_DWORD *)v3 + 16),
             v3,
             a2);
  return v2;
}
