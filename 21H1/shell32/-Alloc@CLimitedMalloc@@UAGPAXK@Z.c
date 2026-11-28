/*
 * XREFs of ?Alloc@CLimitedMalloc@@UAGPAXK@Z @ 0x69C9CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLimitedMalloc::Alloc(CLimitedMalloc *this, unsigned int a2)
{
  if ( a2 > *((_DWORD *)this + 3) )
    return 0;
  else
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 2) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 2) + 12),
             *((_DWORD *)this + 2),
             a2);
}
