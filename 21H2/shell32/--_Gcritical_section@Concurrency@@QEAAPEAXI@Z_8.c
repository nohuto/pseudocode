/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_8 @ 0x180565E88
 * Callers:
 *     sub_1801609C0 @ 0x1801609C0 (sub_1801609C0.c)
 *     sub_180566020 @ 0x180566020 (sub_180566020.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180565E2C @ 0x180565E2C (sub_180565E2C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_180565E2C((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
