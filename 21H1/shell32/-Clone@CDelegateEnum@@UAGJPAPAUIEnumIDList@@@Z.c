/*
 * XREFs of ?Clone@CDelegateEnum@@UAGJPAPAUIEnumIDList@@@Z @ 0x69C467F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateEnum::Clone(CDelegateEnum *this, struct IEnumIDList **a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IEnumIDList **))(**((_DWORD **)this + 3) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 24),
           *((_DWORD *)this + 3),
           a2);
}
