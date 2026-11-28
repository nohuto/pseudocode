/*
 * XREFs of sub_18049EB00 @ 0x18049EB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18049E8B0 @ 0x18049E8B0 (sub_18049E8B0.c)
 */

_QWORD *__fastcall sub_18049EB00(_QWORD *lpMem, char a2)
{
  sub_18049E8B0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
