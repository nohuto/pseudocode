/*
 * XREFs of sub_180236FC0 @ 0x180236FC0
 * Callers:
 *     sub_18023C758 @ 0x18023C758 (sub_18023C758.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180236FC0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C96D0;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
