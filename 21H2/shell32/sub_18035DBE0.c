/*
 * XREFs of sub_18035DBE0 @ 0x18035DBE0
 * Callers:
 *     sub_18035F650 @ 0x18035F650 (sub_18035F650.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18035DBE0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CBCE0;
    sub_180034C18((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
