/*
 * XREFs of sub_1802A7D70 @ 0x1802A7D70
 * Callers:
 *     sub_180157000 @ 0x180157000 (sub_180157000.c)
 * Callees:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5 @ 0x1802A6640 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5.c)
 */

__int64 __fastcall sub_1802A7D70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    Concurrency::details::_Condition_variable::`scalar deleting destructor'(
      (Concurrency::details::_Condition_variable *)a1,
      1);
  return v1;
}
