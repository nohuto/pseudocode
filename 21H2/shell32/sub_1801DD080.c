/*
 * XREFs of sub_1801DD080 @ 0x1801DD080
 * Callers:
 *     sub_180146640 @ 0x180146640 (sub_180146640.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801DD080(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
