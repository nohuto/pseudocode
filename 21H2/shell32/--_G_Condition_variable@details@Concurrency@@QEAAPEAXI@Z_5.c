/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5 @ 0x1802A6640
 * Callers:
 *     sub_1802A7D70 @ 0x1802A7D70 (sub_1802A7D70.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802A6598 @ 0x1802A6598 (sub_1802A6598.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_1802A6598(this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
