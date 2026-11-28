/*
 * XREFs of sub_1800675F0 @ 0x1800675F0
 * Callers:
 *     sub_1800CFE18 @ 0x1800CFE18 (sub_1800CFE18.c)
 *     sub_180157FF0 @ 0x180157FF0 (sub_180157FF0.c)
 *     sub_180158000 @ 0x180158000 (sub_180158000.c)
 *     sub_1803102B0 @ 0x1803102B0 (sub_1803102B0.c)
 * Callees:
 *     sub_180067624 @ 0x180067624 (sub_180067624.c)
 */

__int64 __fastcall sub_1800675F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_180067624((LPVOID)a1);
  return v1;
}
