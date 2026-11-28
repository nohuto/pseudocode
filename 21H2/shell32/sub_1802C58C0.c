/*
 * XREFs of sub_1802C58C0 @ 0x1802C58C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802BF010 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4.c)
 */

__int64 __fastcall sub_1802C58C0(Concurrency::critical_section *a1)
{
  if ( a1 )
    Concurrency::critical_section::`scalar deleting destructor'(a1, 1);
  return 1LL;
}
