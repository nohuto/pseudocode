/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_1 @ 0x1803E8270
 * Callers:
 *     sub_1803E8C30 @ 0x1803E8C30 (sub_1803E8C30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803E8108 @ 0x1803E8108 (sub_1803E8108.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_1803E8108((__int64 *)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
