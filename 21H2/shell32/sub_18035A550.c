/*
 * XREFs of sub_18035A550 @ 0x18035A550
 * Callers:
 *     sub_180359F0C @ 0x180359F0C (sub_180359F0C.c)
 *     sub_18035C790 @ 0x18035C790 (sub_18035C790.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18035A550(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CBBC8;
    sub_180035558((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
