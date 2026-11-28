/*
 * XREFs of sub_1802D5CF0 @ 0x1802D5CF0
 * Callers:
 *     sub_1802D4A80 @ 0x1802D4A80 (sub_1802D4A80.c)
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802D5C80 @ 0x1802D5C80 (sub_1802D5C80.c)
 */

__int64 __fastcall sub_1802D5CF0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)lpMem + 4);
    if ( v3 )
      sub_1802D5C80(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
