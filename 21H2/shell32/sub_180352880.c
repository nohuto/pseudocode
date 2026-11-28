/*
 * XREFs of sub_180352880 @ 0x180352880
 * Callers:
 *     sub_180350808 @ 0x180350808 (sub_180350808.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180352880(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CBBA0;
    sub_180034C18((__int64 *)lpMem + 4);
    sub_18011498C(lpMem);
  }
  return v2;
}
