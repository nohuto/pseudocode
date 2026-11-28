/*
 * XREFs of __Init_thread_notify @ 0x6997C75C
 * Callers:
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int _Init_thread_notify()
{
  int (__thiscall *v0)(_DWORD, ULONG_PTR *); // ecx

  if ( HIDWORD(stru_69D437BC.SpinCount) )
  {
    SetEvent((HANDLE)HIDWORD(stru_69D437BC.SpinCount));
    return ResetEvent((HANDLE)HIDWORD(stru_69D437BC.SpinCount));
  }
  else
  {
    v0 = (int (__thiscall *)(_DWORD, ULONG_PTR *))__ROR4__(dword_69D437E0 ^ __security_cookie, __security_cookie & 0x1F);
    return v0(v0, &stru_69D437BC.SpinCount);
  }
}
