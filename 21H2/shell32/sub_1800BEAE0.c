/*
 * XREFs of sub_1800BEAE0 @ 0x1800BEAE0
 * Callers:
 *     sub_18015D910 @ 0x18015D910 (sub_18015D910.c)
 *     sub_18015D920 @ 0x18015D920 (sub_18015D920.c)
 * Callees:
 *     sub_1800BEA54 @ 0x1800BEA54 (sub_1800BEA54.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800BEAE0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_1800BEA54((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
