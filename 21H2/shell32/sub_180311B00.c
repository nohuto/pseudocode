/*
 * XREFs of sub_180311B00 @ 0x180311B00
 * Callers:
 *     sub_180315B10 @ 0x180315B10 (sub_180315B10.c)
 * Callees:
 *     sub_180310E60 @ 0x180310E60 (sub_180310E60.c)
 */

__int64 __fastcall sub_180311B00(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180310E60((_QWORD *)a1, 1);
  return v1;
}
