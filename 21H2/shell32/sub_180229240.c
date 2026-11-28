/*
 * XREFs of sub_180229240 @ 0x180229240
 * Callers:
 *     sub_180227E5C @ 0x180227E5C (sub_180227E5C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180229240(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C9668;
    sub_180034C18((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
