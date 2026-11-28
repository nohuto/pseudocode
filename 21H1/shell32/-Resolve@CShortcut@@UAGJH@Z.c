/*
 * XREFs of ?Resolve@CShortcut@@UAGJH@Z @ 0x69CCD4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShortcut::Resolve(CShortcut *this, int a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, int); // ecx

  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 10) + 76);
  return v3(v3, *((_DWORD *)this + 10), *((_DWORD *)this + 9), a2);
}
