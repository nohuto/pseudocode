/*
 * XREFs of sub_180522590 @ 0x180522590
 * Callers:
 *     sub_180522C24 @ 0x180522C24 (sub_180522C24.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180522590(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CF758;
    sub_180034C18((__int64 *)lpMem + 2);
    sub_18011498C(lpMem);
  }
  return v2;
}
