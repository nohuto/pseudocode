/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_1 @ 0x180251EF4
 * Callers:
 *     sub_180155730 @ 0x180155730 (sub_180155730.c)
 * Callees:
 *     sub_1800139E0 @ 0x1800139E0 (sub_1800139E0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1800139E0((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
