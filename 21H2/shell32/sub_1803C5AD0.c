/*
 * XREFs of sub_1803C5AD0 @ 0x1803C5AD0
 * Callers:
 *     sub_1803C5350 @ 0x1803C5350 (sub_1803C5350.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035420 @ 0x180035420 (sub_180035420.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803C5AD0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E3010;
    sub_180034C40((__int64 *)lpMem + 4);
    *((_DWORD *)lpMem + 7) = 0;
    sub_180035420(*((volatile signed __int32 **)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
