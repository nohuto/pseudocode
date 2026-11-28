/*
 * XREFs of sub_18049F5F0 @ 0x18049F5F0
 * Callers:
 *     sub_18015DED0 @ 0x18015DED0 (sub_18015DED0.c)
 *     sub_18049EB7C @ 0x18049EB7C (sub_18049EB7C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18049E9A8 @ 0x18049E9A8 (sub_18049E9A8.c)
 */

__int64 __fastcall sub_18049F5F0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_18049E9A8((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
