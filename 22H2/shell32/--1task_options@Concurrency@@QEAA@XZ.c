/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ @ 0x18013CF28
 * Callers:
 *     _Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560____::_1_::dtor$0 @ 0x18013B202 (_Concurrency--create_task__lambda_7cd462d48528eed418d2c268ace7b560____--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x1801272BC (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  std::vector<void *>::_Tidy((__int64)this + 64);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::task_options *)((char *)this + 32));
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 3);
  if ( v2 )
    Concurrency::details::_RefCounter::_Release(v2);
  *((_QWORD *)this + 3) = 0LL;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
