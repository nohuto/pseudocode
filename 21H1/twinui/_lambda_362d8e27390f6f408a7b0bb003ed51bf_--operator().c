/*
 * XREFs of _lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator() @ 0x101341CF
 * Callers:
 *     _lambda_371292e29f9e32ab0038c6d6b5bacb2b_::operator() @ 0x10134252 (_lambda_371292e29f9e32ab0038c6d6b5bacb2b_--operator().c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ @ 0x100AB0DF (--1-$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     DragViewEventSource::_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___ @ 0x10133F06 (DragViewEventSource--_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___.c)
 */

void __thiscall lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator()(RTL_SRWLOCK ***this)
{
  RTL_SRWLOCK **v2; // esi
  RTL_SRWLOCK **v3; // edx
  RTL_SRWLOCK **v4; // eax
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-2Ch]
  const char *v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+8h] [ebp-24h]
  _DWORD v9[3]; // [esp+10h] [ebp-1Ch] BYREF
  int v10[4]; // [esp+1Ch] [ebp-10h] BYREF
  void *retaddr; // [esp+30h] [ebp+4h]

  v2 = this[3];
  v3 = this[2];
  v9[0] = this[1];
  v4 = *this;
  v9[1] = v3;
  v9[2] = v2;
  DragViewEventSource::_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___(*v4, (int)v9);
  wil::srwlock::lock_exclusive(**this + 12, v10);
  v10[3] = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, PVOID, RTL_SRWLOCK **, int, int))(*(_DWORD *)(**this)[9].Ptr + 20))(
                 *(_DWORD *)(*(_DWORD *)(**this)[9].Ptr + 20),
                 (**this)[9].Ptr,
                 this[1],
                 2,
                 2);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v5,
      v6,
      v7,
      v8);
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)v10);
}
