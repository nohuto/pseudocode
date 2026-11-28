/*
 * XREFs of sub_180480290 @ 0x180480290
 * Callers:
 *     sub_18047D964 @ 0x18047D964 (sub_18047D964.c)
 *     sub_18047DF50 @ 0x18047DF50 (sub_18047DF50.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047D800 @ 0x18047D800 (sub_18047D800.c)
 */

__int64 __fastcall sub_180480290(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    sub_18047D800(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
