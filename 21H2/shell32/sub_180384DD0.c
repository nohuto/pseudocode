/*
 * XREFs of sub_180384DD0 @ 0x180384DD0
 * Callers:
 *     sub_180382380 @ 0x180382380 (sub_180382380.c)
 * Callees:
 *     sub_180381B90 @ 0x180381B90 (sub_180381B90.c)
 */

__int64 __fastcall sub_180384DD0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180381B90((_QWORD **)a1, 1);
  return v1;
}
