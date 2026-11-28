/*
 * XREFs of sub_1803B66D0 @ 0x1803B66D0
 * Callers:
 *     sub_18015A4A0 @ 0x18015A4A0 (sub_18015A4A0.c)
 *     sub_18015A4B0 @ 0x18015A4B0 (sub_18015A4B0.c)
 *     sub_18015A4C0 @ 0x18015A4C0 (sub_18015A4C0.c)
 *     sub_18015A4D0 @ 0x18015A4D0 (sub_18015A4D0.c)
 *     sub_1803BBE10 @ 0x1803BBE10 (sub_1803BBE10.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803B1E54 @ 0x1803B1E54 (sub_1803B1E54.c)
 */

__int64 __fastcall sub_1803B66D0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    sub_1803B1E54((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
