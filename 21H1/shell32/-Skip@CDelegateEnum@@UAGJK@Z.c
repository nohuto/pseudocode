/*
 * XREFs of ?Skip@CDelegateEnum@@UAGJK@Z @ 0x69C48A40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateEnum::Skip(CDelegateEnum *this, unsigned int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 3) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 16),
           *((_DWORD *)this + 3),
           a2);
}
