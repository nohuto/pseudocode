/*
 * XREFs of ?_Destroy@_RefCounterBase@details@pplx@@MAEXXZ @ 0x1013B360
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall pplx::details::_RefCounterBase::_Destroy(pplx::details::_RefCounterBase *this)
{
  if ( this )
    (**(void (__thiscall ***)(pplx::details::_RefCounterBase *, int))this)(this, 1);
}
