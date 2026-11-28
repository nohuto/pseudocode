/*
 * XREFs of ?HeapMinimize@CLimitedMalloc@@UAGXXZ @ 0x69C9D690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CLimitedMalloc::HeapMinimize(CLimitedMalloc *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 32))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 32),
    *((_DWORD *)this + 2));
}
