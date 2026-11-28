/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z @ 0x18014AA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18014A858 @ 0x18014A858 (sub_18014A858.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_18014A858((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
