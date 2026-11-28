/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_0 @ 0x18014AB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18014A918 @ 0x18014A918 (sub_18014A918.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18014A918((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_18011498C(this);
  return this;
}
