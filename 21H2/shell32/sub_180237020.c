/*
 * XREFs of sub_180237020 @ 0x180237020
 * Callers:
 *     sub_18023A23C @ 0x18023A23C (sub_18023A23C.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180237020(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C9708;
    CoTaskMemFree(*((LPVOID *)lpMem + 67));
    sub_180069DF0(lpMem);
  }
  return v2;
}
