/*
 * XREFs of sub_180317CD0 @ 0x180317CD0
 * Callers:
 *     sub_180319640 @ 0x180319640 (sub_180319640.c)
 * Callees:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7 @ 0x180316830 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7.c)
 */

__int64 __fastcall sub_180317CD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    Concurrency::details::_Condition_variable::`scalar deleting destructor'(
      (Concurrency::details::_Condition_variable *)a1,
      1);
  return v1;
}
