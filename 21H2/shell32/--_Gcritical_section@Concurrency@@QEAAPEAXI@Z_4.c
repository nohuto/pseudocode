/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802BF010
 * Callers:
 *     sub_1802BF7EC @ 0x1802BF7EC (sub_1802BF7EC.c)
 *     sub_1802C0440 @ 0x1802C0440 (sub_1802C0440.c)
 *     sub_1802C58C0 @ 0x1802C58C0 (sub_1802C58C0.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BEDC8 @ 0x1802BEDC8 (sub_1802BEDC8.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1802BEDC8((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
