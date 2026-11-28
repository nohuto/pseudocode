/*
 * XREFs of ?get_ShowCommand@CShortcut@@UAGJPAH@Z @ 0x69CCD7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShortcut::get_ShowCommand(CShortcut *this, int *a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, int *); // ecx

  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 10) + 56);
  return v3(v3, *((_DWORD *)this + 10), a2);
}
