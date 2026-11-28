/*
 * XREFs of ??_Gexception@std@@UEAAPEAXI@Z @ 0x1801E0E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

std::exception *__fastcall std::exception::`scalar deleting destructor'(std::exception *this, char a2)
{
  *(_QWORD *)this = &off_1805C0928;
  sub_180034C18((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
