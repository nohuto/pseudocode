/*
 * XREFs of ?put_ShowCommand@CShortcut@@UAGJH@Z @ 0x69CCDA20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShortcut::put_ShowCommand(CShortcut *this, unsigned int a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int); // ecx

  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 10) + 60);
  return v3(v3, *((_DWORD *)this + 10), a2);
}
