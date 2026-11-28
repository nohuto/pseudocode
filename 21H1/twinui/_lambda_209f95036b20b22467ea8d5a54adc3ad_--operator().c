/*
 * XREFs of _lambda_209f95036b20b22467ea8d5a54adc3ad_::operator() @ 0x1013405F
 * Callers:
 *     _lambda_2a3a783e037a533f1c488671fd1255d4_::operator() @ 0x101340DC (_lambda_2a3a783e037a533f1c488671fd1255d4_--operator().c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ @ 0x100AB0DF (--1-$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     DragViewEventSource::_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___ @ 0x10133E86 (DragViewEventSource--_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___.c)
 */

void __thiscall lambda_209f95036b20b22467ea8d5a54adc3ad_::operator()(RTL_SRWLOCK ***this)
{
  RTL_SRWLOCK **v2; // edx
  RTL_SRWLOCK **v3; // eax
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  _DWORD v8[2]; // [esp+10h] [ebp-18h] BYREF
  int v9[4]; // [esp+18h] [ebp-10h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v2 = this[2];
  v8[0] = this[1];
  v3 = *this;
  v8[1] = v2;
  DragViewEventSource::_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___(*v3, (int)v8);
  wil::srwlock::lock_exclusive(**this + 12, v9);
  v9[3] = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, PVOID, RTL_SRWLOCK **, int, int))(*(_DWORD *)(**this)[9].Ptr + 20))(
                 *(_DWORD *)(*(_DWORD *)(**this)[9].Ptr + 20),
                 (**this)[9].Ptr,
                 this[1],
                 2,
                 2);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v4,
      v5,
      v6,
      v7);
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)v9);
}
