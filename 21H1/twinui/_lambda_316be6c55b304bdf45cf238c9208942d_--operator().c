/*
 * XREFs of _lambda_316be6c55b304bdf45cf238c9208942d_::operator() @ 0x10230C01
 * Callers:
 *     wil::details::lambda_call__lambda_316be6c55b304bdf45cf238c9208942d___::_lambda_call__lambda_316be6c55b304bdf45cf238c9208942d___ @ 0x10230A75 (wil--details--lambda_call__lambda_316be6c55b304bdf45cf238c9208942d___--_lambda_call__lambda_316b.c)
 *     ?DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z @ 0x102315A9 (-DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_316be6c55b304bdf45cf238c9208942d_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // edi
  void *v3; // eax
  int (__thiscall *v4)(_DWORD, PVOID, PVOID); // ecx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v2 = *this + 12;
  AcquireSRWLockExclusive(v2);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, PVOID, RTL_SRWLOCK *, int, int))(*(_DWORD *)(*this)[9].Ptr + 20))(
                 *(_DWORD *)(*(_DWORD *)(*this)[9].Ptr + 20),
                 (*this)[9].Ptr,
                 this[1],
                 1,
                 1);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v3,
      v6,
      v7,
      v8);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v4 = *(int (__thiscall **)(_DWORD, PVOID, PVOID))(*(_DWORD *)this[2]->Ptr + 24);
  return v4(v4, this[2]->Ptr, this[3]->Ptr);
}
