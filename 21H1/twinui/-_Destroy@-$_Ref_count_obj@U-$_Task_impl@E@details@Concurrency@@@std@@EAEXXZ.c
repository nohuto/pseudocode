/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@EAEXXZ @ 0x1013B330
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Destroy(
        int (__thiscall ***this)(_DWORD, _DWORD))
{
  return (*this[3])(this + 3, 0);
}
