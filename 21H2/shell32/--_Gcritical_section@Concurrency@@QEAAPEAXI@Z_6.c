/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_6 @ 0x180506E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180506DB8 @ 0x180506DB8 (sub_180506DB8.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_180506DB8((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
