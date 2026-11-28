/*
 * XREFs of sub_180035420 @ 0x180035420
 * Callers:
 *     sub_180035020 @ 0x180035020 (sub_180035020.c)
 *     sub_18015A5E0 @ 0x18015A5E0 (sub_18015A5E0.c)
 *     sub_1803C5AD0 @ 0x1803C5AD0 (sub_1803C5AD0.c)
 *     sub_1803C5F00 @ 0x1803C5F00 (sub_1803C5F00.c)
 * Callees:
 *     sub_180035468 @ 0x180035468 (sub_180035468.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180035420(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_180035468();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
