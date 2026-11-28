/*
 * XREFs of sub_18042D5E0 @ 0x18042D5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18042D4FC @ 0x18042D4FC (sub_18042D4FC.c)
 */

LPVOID __fastcall sub_18042D5E0(LPVOID lpMem, char a2)
{
  sub_18042D4FC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
