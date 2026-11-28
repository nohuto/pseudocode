/*
 * XREFs of sub_1800EE8D8 @ 0x1800EE8D8
 * Callers:
 *     sub_1800EE784 @ 0x1800EE784 (sub_1800EE784.c)
 *     sub_18034AF44 @ 0x18034AF44 (sub_18034AF44.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_1800EE8D8(DirectUI::Element *a1)
{
  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805B9980;
  *((_QWORD *)a1 + 25) = off_1805B6E50;
  *((_QWORD *)a1 + 26) = off_1805B6E28;
  *((_QWORD *)a1 + 28) = &off_1805B9948;
  *((_QWORD *)a1 + 29) = 0LL;
  *((_QWORD *)a1 + 30) = 0LL;
  *((_QWORD *)a1 + 31) = 0LL;
  return a1;
}
