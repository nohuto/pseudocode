/*
 * XREFs of ?PauseTimer@CProgressDialog@@UAGJXZ @ 0x69BBFF00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CProgressDialog::PauseTimer(CProgressDialog *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 44))(
           *(_DWORD *)(**((_DWORD **)this + 10) + 44),
           *((_DWORD *)this + 10));
}
