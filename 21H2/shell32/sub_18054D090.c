/*
 * XREFs of sub_18054D090 @ 0x18054D090
 * Callers:
 *     sub_18015FCD0 @ 0x18015FCD0 (sub_18015FCD0.c)
 *     sub_18015FCE0 @ 0x18015FCE0 (sub_18015FCE0.c)
 *     sub_18054C00C @ 0x18054C00C (sub_18054C00C.c)
 *     sub_18054C1B0 @ 0x18054C1B0 (sub_18054C1B0.c)
 *     sub_18054CFD0 @ 0x18054CFD0 (sub_18054CFD0.c)
 * Callees:
 *     sub_18054C084 @ 0x18054C084 (sub_18054C084.c)
 */

__int64 __fastcall sub_18054D090(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 80));
  if ( !v1 && a1 )
    sub_18054C084((_QWORD *)a1, 1);
  return v1;
}
