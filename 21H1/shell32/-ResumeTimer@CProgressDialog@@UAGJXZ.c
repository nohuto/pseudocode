/*
 * XREFs of ?ResumeTimer@CProgressDialog@@UAGJXZ @ 0x69BC0190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CProgressDialog::ResumeTimer(CProgressDialog *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 48))(
           *(_DWORD *)(**((_DWORD **)this + 10) + 48),
           *((_DWORD *)this + 10));
}
