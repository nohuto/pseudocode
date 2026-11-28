/*
 * XREFs of sub_1800EEC1C @ 0x1800EEC1C
 * Callers:
 *     sub_1800EEB10 @ 0x1800EEB10 (sub_1800EEB10.c)
 *     sub_1803AA0D0 @ 0x1803AA0D0 (sub_1803AA0D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045FA84 @ 0x18045FA84 (sub_18045FA84.c)
 */

__int64 __fastcall sub_1800EEC1C(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 31);
  if ( !v2 && lpMem )
  {
    sub_18045FA84();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
