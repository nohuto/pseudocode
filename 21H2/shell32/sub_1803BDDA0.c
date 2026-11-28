/*
 * XREFs of sub_1803BDDA0 @ 0x1803BDDA0
 * Callers:
 *     sub_18015A500 @ 0x18015A500 (sub_18015A500.c)
 *     sub_1803BE780 @ 0x1803BE780 (sub_1803BE780.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803BDC94 @ 0x1803BDC94 (sub_1803BDC94.c)
 */

__int64 __fastcall sub_1803BDDA0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1803BDC94((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
