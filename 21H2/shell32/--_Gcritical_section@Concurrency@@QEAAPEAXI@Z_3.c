/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029B434
 * Callers:
 *     sub_180156670 @ 0x180156670 (sub_180156670.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18053B09C @ 0x18053B09C (sub_18053B09C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18053B09C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
