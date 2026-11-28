/*
 * XREFs of sub_180493ED0 @ 0x180493ED0
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_18049B60C @ 0x18049B60C (sub_18049B60C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

_QWORD *__fastcall sub_180493ED0(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180114470(8uLL);
  if ( v2 )
    *v2 = 0LL;
  *a1 = v2;
  return a1;
}
