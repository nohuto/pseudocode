/*
 * XREFs of sub_18005A220 @ 0x18005A220
 * Callers:
 *     sub_18005A164 @ 0x18005A164 (sub_18005A164.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18005A220(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B5620;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
