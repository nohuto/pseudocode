/*
 * XREFs of sub_1803DC4E0 @ 0x1803DC4E0
 * Callers:
 *     sub_18015AD90 @ 0x18015AD90 (sub_18015AD90.c)
 *     sub_18015ADA0 @ 0x18015ADA0 (sub_18015ADA0.c)
 *     sub_18015ADB0 @ 0x18015ADB0 (sub_18015ADB0.c)
 *     sub_1803DB6F4 @ 0x1803DB6F4 (sub_1803DB6F4.c)
 *     sub_1803DD1A0 @ 0x1803DD1A0 (sub_1803DD1A0.c)
 * Callees:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_9 @ 0x1803DB750 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_9.c)
 */

__int64 __fastcall sub_1803DC4E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    Concurrency::details::_Condition_variable::`scalar deleting destructor'(
      (Concurrency::details::_Condition_variable *)a1,
      1);
  return v1;
}
