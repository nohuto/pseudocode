/*
 * XREFs of ??0StateSpace@@AEAA@XZ @ 0x18003781C
 * Callers:
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x1800355F8 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 * Callees:
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

StateSpace *__fastcall StateSpace::StateSpace(StateSpace *this)
{
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  memset_0((char *)this + 56, 0, 0x70uLL);
  RtlInitializeSRWLock((PRTL_SRWLOCK)this + 23);
  return this;
}
