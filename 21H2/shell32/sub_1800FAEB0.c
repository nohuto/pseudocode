/*
 * XREFs of sub_1800FAEB0 @ 0x1800FAEB0
 * Callers:
 *     sub_1800FA8B0 @ 0x1800FA8B0 (sub_1800FA8B0.c)
 *     sub_18015AD40 @ 0x18015AD40 (sub_18015AD40.c)
 * Callees:
 *     sub_1800FAEF8 @ 0x1800FAEF8 (sub_1800FAEF8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800FAEB0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1800FAEF8();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
