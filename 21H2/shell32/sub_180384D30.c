/*
 * XREFs of sub_180384D30 @ 0x180384D30
 * Callers:
 *     sub_180159E60 @ 0x180159E60 (sub_180159E60.c)
 *     sub_180382204 @ 0x180382204 (sub_180382204.c)
 * Callees:
 *     sub_180381B2C @ 0x180381B2C (sub_180381B2C.c)
 */

__int64 __fastcall sub_180384D30(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180381B2C((_QWORD *)a1);
  return v1;
}
