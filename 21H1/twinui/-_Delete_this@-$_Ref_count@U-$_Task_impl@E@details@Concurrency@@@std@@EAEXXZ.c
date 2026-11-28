/*
 * XREFs of ?_Delete_this@?$_Ref_count@U?$_Task_impl@E@details@Concurrency@@@std@@EAEXXZ @ 0x1013B200
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::_Ref_count<Concurrency::details::_Task_impl<unsigned char>>::_Delete_this(void *this)
{
  int result; // eax

  if ( this )
    return (*(int (__thiscall **)(void *, int))(*(_DWORD *)this + 8))(this, 1);
  return result;
}
