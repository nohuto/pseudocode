/*
 * XREFs of ?Realloc@CLimitedMalloc@@UAGPAXPAXK@Z @ 0x69C9D730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLimitedMalloc::Realloc(CLimitedMalloc *this, void *a2, unsigned int a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, void *, unsigned int); // ecx

  if ( a3 > *((_DWORD *)this + 3) )
    return 0;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, void *, unsigned int))(**((_DWORD **)this + 2) + 16);
  return v3(v3, *((_DWORD *)this + 2), a2, a3);
}
