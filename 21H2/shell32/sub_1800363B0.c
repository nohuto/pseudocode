/*
 * XREFs of sub_1800363B0 @ 0x1800363B0
 * Callers:
 *     sub_180035CE0 @ 0x180035CE0 (sub_180035CE0.c)
 *     sub_1800362D8 @ 0x1800362D8 (sub_1800362D8.c)
 *     sub_180161470 @ 0x180161470 (sub_180161470.c)
 * Callees:
 *     sub_180037E08 @ 0x180037E08 (sub_180037E08.c)
 */

__int64 __fastcall sub_1800363B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180037E08((LPVOID)a1);
  return v1;
}
