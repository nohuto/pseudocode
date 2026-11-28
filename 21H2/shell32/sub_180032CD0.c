/*
 * XREFs of sub_180032CD0 @ 0x180032CD0
 * Callers:
 *     sub_180032C38 @ 0x180032C38 (sub_180032C38.c)
 * Callees:
 *     sub_180032D40 @ 0x180032D40 (sub_180032D40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180032CD0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    qword_1807027A8 = 0LL;
    *(_QWORD *)lpMem = &off_1805AD080;
    if ( hWinEventHook )
    {
      UnhookWinEvent(hWinEventHook);
      hWinEventHook = 0LL;
    }
    sub_180032D40(lpMem + 4);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
