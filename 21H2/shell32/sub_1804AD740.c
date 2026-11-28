/*
 * XREFs of sub_1804AD740 @ 0x1804AD740
 * Callers:
 *     sub_1804AE930 @ 0x1804AE930 (sub_1804AE930.c)
 * Callees:
 *     sub_1804AA584 @ 0x1804AA584 (sub_1804AA584.c)
 */

__int64 __fastcall sub_1804AD740(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1804AA584((_QWORD **)a1);
  return v1;
}
