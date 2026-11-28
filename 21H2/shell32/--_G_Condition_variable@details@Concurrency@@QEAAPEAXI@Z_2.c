/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_2 @ 0x18027E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DFE4 @ 0x18027DFE4 (sub_18027DFE4.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_18027DFE4(this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
