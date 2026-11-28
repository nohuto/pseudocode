/*
 * XREFs of sub_18049EB40 @ 0x18049EB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18049E938 @ 0x18049E938 (sub_18049E938.c)
 */

LPVOID __fastcall sub_18049EB40(LPVOID lpMem, char a2)
{
  sub_18049E938((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
