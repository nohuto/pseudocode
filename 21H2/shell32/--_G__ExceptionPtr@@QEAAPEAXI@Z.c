/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z @ 0x180260F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802609F8 @ 0x1802609F8 (sub_1802609F8.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_1802609F8(this, a2);
  if ( (v2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
