/*
 * XREFs of sub_18014A918 @ 0x18014A918
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_0 @ 0x18014AB10 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_0.c)
 * Callees:
 *     sub_18014F86C @ 0x18014F86C (sub_18014F86C.c)
 */

__int64 __fastcall sub_18014A918(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
    sub_18014F86C();
  return sub_18014A8F8();
}
