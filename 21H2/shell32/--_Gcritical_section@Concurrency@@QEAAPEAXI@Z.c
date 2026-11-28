/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z @ 0x18000FE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FE8C @ 0x18000FE8C (sub_18000FE8C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18000FE8C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
