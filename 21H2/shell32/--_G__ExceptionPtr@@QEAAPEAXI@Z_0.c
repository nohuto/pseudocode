/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_0 @ 0x1803DB790
 * Callers:
 *     sub_1803DC510 @ 0x1803DC510 (sub_1803DC510.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803DB6F4 @ 0x1803DB6F4 (sub_1803DB6F4.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_1803DB6F4(this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
