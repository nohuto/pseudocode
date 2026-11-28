/*
 * XREFs of sub_180068590 @ 0x180068590
 * Callers:
 *     sub_180068500 @ 0x180068500 (sub_180068500.c)
 *     sub_18055FE40 @ 0x18055FE40 (sub_18055FE40.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180068590(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B7230;
    v4 = (HWND)*((_QWORD *)lpMem + 2);
    if ( v4 )
      SendNotifyMessageW(v4, 0x10u, 0LL, 0LL);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
