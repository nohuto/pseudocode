/*
 * XREFs of sub_180343E60 @ 0x180343E60
 * Callers:
 *     sub_1803427A0 @ 0x1803427A0 (sub_1803427A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180341858 @ 0x180341858 (sub_180341858.c)
 */

__int64 __fastcall sub_180343E60(volatile signed __int32 *lpMem, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement(lpMem + 2);
  if ( !v3 && lpMem )
  {
    sub_180341858((__int64)lpMem, a2);
    sub_18011498C((LPVOID)lpMem);
  }
  return v3;
}
