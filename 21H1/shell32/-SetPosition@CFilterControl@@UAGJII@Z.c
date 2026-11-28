/*
 * XREFs of ?SetPosition@CFilterControl@@UAGJII@Z @ 0x69A53740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilterControl::SetPosition(CFilterControl *this, unsigned int a2, unsigned int a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int))(**((_DWORD **)this + 10) + 96))(
           *(_DWORD *)(**((_DWORD **)this + 10) + 96),
           *((_DWORD *)this + 10),
           a2,
           a3);
}
