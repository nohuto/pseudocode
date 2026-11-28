/*
 * XREFs of ?GetLock@ModuleBase@Details@WRL@Microsoft@@UBGPAU_RTL_SRWLOCK@@XZ @ 0x6996E920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _RTL_SRWLOCK *__stdcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (struct _RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}
