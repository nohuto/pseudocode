/*
 * XREFs of ?Reset@CDelegateEnum@@UAGJXZ @ 0x69C48910
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateEnum::Reset(CDelegateEnum *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 20),
           *((_DWORD *)this + 3));
}
