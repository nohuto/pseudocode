/*
 * XREFs of sub_180330808 @ 0x180330808
 * Callers:
 *     sub_180339F14 @ 0x180339F14 (sub_180339F14.c)
 * Callees:
 *     sub_180493214 @ 0x180493214 (sub_180493214.c)
 *     sub_1804932C4 @ 0x1804932C4 (sub_1804932C4.c)
 */

void __fastcall sub_180330808(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 2083) )
  {
    sub_1804932C4(*(_QWORD *)(a1 + 2088));
    sub_180493214(*(_QWORD *)(a1 + 2112));
    *(_BYTE *)(a1 + 2083) = 0;
  }
}
