/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_3 @ 0x1805505B0
 * Callers:
 *     sub_18015FDF0 @ 0x18015FDF0 (sub_18015FDF0.c)
 *     sub_18015FE00 @ 0x18015FE00 (sub_18015FE00.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805504C0 @ 0x1805504C0 (sub_1805504C0.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_1805504C0((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
