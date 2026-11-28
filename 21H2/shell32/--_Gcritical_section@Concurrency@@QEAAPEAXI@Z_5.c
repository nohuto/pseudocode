/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_5 @ 0x180310F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310A9C @ 0x180310A9C (sub_180310A9C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_180310A9C((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
