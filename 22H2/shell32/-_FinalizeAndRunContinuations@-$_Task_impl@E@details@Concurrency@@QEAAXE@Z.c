/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180141704
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801417A0 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed41_ea_1801417A0.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801424A4 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180144B70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x180144B94 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180145E4C (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  std::_Mutex_base *v3; // rbx

  *((_BYTE *)this + 368) = a2;
  v3 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( *((_DWORD *)this + 2) == 4 )
  {
    std::_Mutex_base::unlock(v3);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    std::_Mutex_base::unlock(v3);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    if ( *((int *)this + 78) < 2 )
      *((_DWORD *)this + 78) = 2;
    std::condition_variable::notify_all((Concurrency::details::_Task_impl_base *)((char *)this + 136));
    std::_Mutex_base::unlock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
