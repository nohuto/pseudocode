/*
 * XREFs of sub_1802C2240 @ 0x1802C2240
 * Callers:
 *     sub_1802C72D0 @ 0x1802C72D0 (sub_1802C72D0.c)
 *     sub_1802C7380 @ 0x1802C7380 (sub_1802C7380.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802C2240(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CA2D0;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
