/*
 * XREFs of ??1?$scoped_lock@V_Spin_lock@details@pplx@@@pplx@@QAE@XZ @ 0x1014075D
 * Callers:
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x10140C54 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 * Callees:
 *     <none>
 */

volatile __int32 *__thiscall pplx::scoped_lock<pplx::details::_Spin_lock>::~scoped_lock<pplx::details::_Spin_lock>(
        volatile __int32 **this)
{
  volatile __int32 *result; // eax

  result = *this;
  _InterlockedExchange(*this, 0);
  return result;
}
