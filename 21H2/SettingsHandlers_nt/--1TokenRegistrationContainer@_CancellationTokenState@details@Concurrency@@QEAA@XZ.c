/*
 * XREFs of ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1800E8A20
 * Callers:
 *     _Concurrency::details::_CancellationTokenCallback__lambda_a40cf361f6b489cdc7950415e60bfc49___::_Exec_::_1_::dtor$0 @ 0x180238CAA (_Concurrency--details--_CancellationTokenCallback__lambda_a40cf361f6b489cdc7950415e60bfc49___--_.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD **)this;
  while ( v1 )
  {
    v2 = v1;
    v1 = (_QWORD *)v1[1];
    operator delete(v2);
  }
}
