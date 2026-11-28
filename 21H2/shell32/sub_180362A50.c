/*
 * XREFs of sub_180362A50 @ 0x180362A50
 * Callers:
 *     sub_180362AB0 @ 0x180362AB0 (sub_180362AB0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180362A50(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CBD30;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
