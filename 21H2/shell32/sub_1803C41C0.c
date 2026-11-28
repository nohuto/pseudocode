/*
 * XREFs of sub_1803C41C0 @ 0x1803C41C0
 * Callers:
 *     sub_1803C1CA8 @ 0x1803C1CA8 (sub_1803C1CA8.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C41C0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E2EA8;
    sub_180034C18((__int64 *)lpMem + 2);
    sub_180034C40((__int64 *)lpMem + 4);
    sub_180034C40((__int64 *)lpMem + 5);
    sub_18011498C(lpMem);
  }
  return v2;
}
