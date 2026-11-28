/*
 * XREFs of sub_1802AF750 @ 0x1802AF750
 * Callers:
 *     SHCreateAssociationRegistration_0 @ 0x18004BF2C (SHCreateAssociationRegistration_0.c)
 *     sub_18004BFE0 @ 0x18004BFE0 (sub_18004BFE0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802AF750(_QWORD *a1, char a2)
{
  *a1 = off_1805B41B8;
  a1[1] = off_1805B4170;
  a1[2] = off_1805B4150;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
