/*
 * XREFs of sub_18024F590 @ 0x18024F590
 * Callers:
 *     sub_1801556E0 @ 0x1801556E0 (sub_1801556E0.c)
 * Callees:
 *     sub_18024EBA4 @ 0x18024EBA4 (sub_18024EBA4.c)
 */

__int64 __fastcall sub_18024F590(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18024EBA4((_QWORD *)a1);
  return v1;
}
