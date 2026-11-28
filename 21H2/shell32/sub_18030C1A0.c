/*
 * XREFs of sub_18030C1A0 @ 0x18030C1A0
 * Callers:
 *     sub_180157F70 @ 0x180157F70 (sub_180157F70.c)
 *     sub_180157F80 @ 0x180157F80 (sub_180157F80.c)
 *     sub_180157F90 @ 0x180157F90 (sub_180157F90.c)
 *     sub_18030C620 @ 0x18030C620 (sub_18030C620.c)
 * Callees:
 *     sub_18030C080 @ 0x18030C080 (sub_18030C080.c)
 */

__int64 __fastcall sub_18030C1A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_18030C080((LPVOID)a1, 1);
  return v1;
}
