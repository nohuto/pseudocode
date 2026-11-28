/*
 * XREFs of sub_1803D8E10 @ 0x1803D8E10
 * Callers:
 *     sub_18015ACE0 @ 0x18015ACE0 (sub_18015ACE0.c)
 *     sub_18015ACF0 @ 0x18015ACF0 (sub_18015ACF0.c)
 *     sub_18015AD00 @ 0x18015AD00 (sub_18015AD00.c)
 *     sub_18015AD10 @ 0x18015AD10 (sub_18015AD10.c)
 *     sub_1803D9720 @ 0x1803D9720 (sub_1803D9720.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803D87A8 @ 0x1803D87A8 (sub_1803D87A8.c)
 */

__int64 __fastcall sub_1803D8E10(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    sub_1803D87A8(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
