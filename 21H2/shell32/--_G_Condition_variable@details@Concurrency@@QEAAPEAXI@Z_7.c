/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7 @ 0x180316830
 * Callers:
 *     sub_180317CD0 @ 0x180317CD0 (sub_180317CD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803164A4 @ 0x1803164A4 (sub_1803164A4.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_1803164A4((__int64 *)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
