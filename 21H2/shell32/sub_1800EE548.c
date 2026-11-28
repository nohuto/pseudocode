/*
 * XREFs of sub_1800EE548 @ 0x1800EE548
 * Callers:
 *     sub_1800EE944 @ 0x1800EE944 (sub_1800EE944.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_1800EE548(DirectUI::Element *a1)
{
  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805B95A0;
  *((_QWORD *)a1 + 25) = off_1805B9588;
  *((_QWORD *)a1 + 26) = off_1805B9560;
  *((_QWORD *)a1 + 28) = off_1805B9528;
  *((_QWORD *)a1 + 29) = off_1805B94F8;
  return a1;
}
