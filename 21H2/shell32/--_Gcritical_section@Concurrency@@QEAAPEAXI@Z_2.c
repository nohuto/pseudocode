/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_2 @ 0x18027E590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DFE4 @ 0x18027DFE4 (sub_18027DFE4.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18027DFE4(this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
