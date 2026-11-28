/*
 * XREFs of ?_Destroy@?$_Ref_count@U?$_Task_impl@J@details@Concurrency@@@std@@EAEXXZ @ 0x1013B310
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::_Ref_count<Concurrency::details::_Task_impl<long>>::_Destroy(_DWORD *this)
{
  int (__thiscall ***v1)(_DWORD, int); // edi
  int result; // eax

  v1 = (int (__thiscall ***)(_DWORD, int))this[3];
  if ( v1 )
    return (**v1)(v1, 1);
  return result;
}
