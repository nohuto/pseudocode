/*
 * XREFs of sub_180064E8C @ 0x180064E8C
 * Callers:
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_18008CA8C @ 0x18008CA8C (sub_18008CA8C.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     sub_180099784 @ 0x180099784 (sub_180099784.c)
 *     sub_1802A33D0 @ 0x1802A33D0 (sub_1802A33D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180064E8C(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 8);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
