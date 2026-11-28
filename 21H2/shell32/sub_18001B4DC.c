/*
 * XREFs of sub_18001B4DC @ 0x18001B4DC
 * Callers:
 *     sub_18001B450 @ 0x18001B450 (sub_18001B450.c)
 *     sub_18033FC30 @ 0x18033FC30 (sub_18033FC30.c)
 * Callees:
 *     sub_18001B53C @ 0x18001B53C (sub_18001B53C.c)
 */

_QWORD *__fastcall sub_18001B4DC(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_18001B53C(a1, &unk_180618B98);
  v1[2] = off_1805B1918;
  *v1 = off_1805B1938;
  v1[3] = off_1805B18C8;
  v1[4] = off_1805B18A0;
  v1[5] = off_1805B1868;
  v1[6] = off_1805B1848;
  return v1;
}
