/*
 * XREFs of sub_18054D030 @ 0x18054D030
 * Callers:
 *     sub_18015FC90 @ 0x18015FC90 (sub_18015FC90.c)
 *     sub_18015FCA0 @ 0x18015FCA0 (sub_18015FCA0.c)
 *     sub_18015FCB0 @ 0x18015FCB0 (sub_18015FCB0.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_18054D278 @ 0x18054D278 (sub_18054D278.c)
 *     sub_18054DDD0 @ 0x18054DDD0 (sub_18054DDD0.c)
 * Callees:
 *     sub_18054BF68 @ 0x18054BF68 (sub_18054BF68.c)
 */

__int64 __fastcall sub_18054D030(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_18054BF68((LPVOID)a1, 1);
  return v1;
}
