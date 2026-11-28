/*
 * XREFs of sub_18030C920 @ 0x18030C920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18030C920(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805DBC78;
  *(_QWORD *)(lpMem + 8) = off_1805D9C20;
  *(_QWORD *)(lpMem + 16) = off_1805D9CE8;
  *(_QWORD *)(lpMem + 24) = off_1805D9CC8;
  *(_QWORD *)(lpMem + 32) = off_1805D9C00;
  CoTaskMemFree(*(LPVOID *)(lpMem + 72));
  sub_1800B8080(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
