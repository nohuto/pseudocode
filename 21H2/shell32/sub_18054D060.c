/*
 * XREFs of sub_18054D060 @ 0x18054D060
 * Callers:
 *     sub_18015FCC0 @ 0x18015FCC0 (sub_18015FCC0.c)
 *     sub_18054C0C0 @ 0x18054C0C0 (sub_18054C0C0.c)
 * Callees:
 *     sub_18054C00C @ 0x18054C00C (sub_18054C00C.c)
 */

__int64 __fastcall sub_18054D060(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 && a1 )
    sub_18054C00C((__int64 *)a1, 1);
  return v1;
}
