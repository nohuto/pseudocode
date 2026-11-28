/*
 * XREFs of sub_18044B8A0 @ 0x18044B8A0
 * Callers:
 *     sub_1801EB034 @ 0x1801EB034 (sub_1801EB034.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18044B9B0 @ 0x18044B9B0 (sub_18044B9B0.c)
 */

__int64 __fastcall sub_18044B8A0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CCFE8;
    sub_18044B9B0(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
