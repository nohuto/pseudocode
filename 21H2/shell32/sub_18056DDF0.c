/*
 * XREFs of sub_18056DDF0 @ 0x18056DDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18056DC68 @ 0x18056DC68 (sub_18056DC68.c)
 */

_QWORD *__fastcall sub_18056DDF0(_QWORD *lpMem, char a2)
{
  sub_18056DC68(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
