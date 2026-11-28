/*
 * XREFs of ?Free@CLimitedMalloc@@UAGXPAX@Z @ 0x69C9D310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CLimitedMalloc::Free(CLimitedMalloc *this, void *a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 2) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 20),
    *((_DWORD *)this + 2),
    a2);
}
