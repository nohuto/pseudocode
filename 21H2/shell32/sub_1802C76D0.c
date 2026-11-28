/*
 * XREFs of sub_1802C76D0 @ 0x1802C76D0
 * Callers:
 *     sub_1802C7768 @ 0x1802C7768 (sub_1802C7768.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802C76D0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CA498;
    sub_180034C18((__int64 *)lpMem + 2);
    sub_18011498C(lpMem);
  }
  return v2;
}
