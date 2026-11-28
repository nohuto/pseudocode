/*
 * XREFs of ?Execute@CExecuteCommon@@UAGJXZ @ 0x69A98610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExecuteCommon::Execute(CExecuteCommon *this)
{
  return (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))this + 16))(
           *((_DWORD *)this + 16),
           *((_DWORD *)this - 1),
           *((_DWORD *)this + 15),
           0);
}
