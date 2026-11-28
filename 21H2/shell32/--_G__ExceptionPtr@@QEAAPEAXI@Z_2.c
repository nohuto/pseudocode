/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_2 @ 0x18052BC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18052BA54 @ 0x18052BA54 (sub_18052BA54.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_18052BA54((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
