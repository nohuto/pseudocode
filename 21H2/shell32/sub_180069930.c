/*
 * XREFs of sub_180069930 @ 0x180069930
 * Callers:
 *     sub_1800E9D4C @ 0x1800E9D4C (sub_1800E9D4C.c)
 *     sub_180104F4C @ 0x180104F4C (sub_180104F4C.c)
 *     sub_18015A2B0 @ 0x18015A2B0 (sub_18015A2B0.c)
 *     sub_18015A2C0 @ 0x18015A2C0 (sub_18015A2C0.c)
 *     sub_18015A2D0 @ 0x18015A2D0 (sub_18015A2D0.c)
 *     sub_1803AD264 @ 0x1803AD264 (sub_1803AD264.c)
 *     sub_1803ADB20 @ 0x1803ADB20 (sub_1803ADB20.c)
 *     sub_1803AE8A8 @ 0x1803AE8A8 (sub_1803AE8A8.c)
 *     sub_1803AE9CC @ 0x1803AE9CC (sub_1803AE9CC.c)
 * Callees:
 *     sub_180104F4C @ 0x180104F4C (sub_180104F4C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180069930(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_180104F4C();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
