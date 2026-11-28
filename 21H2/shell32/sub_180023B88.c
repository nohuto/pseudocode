/*
 * XREFs of sub_180023B88 @ 0x180023B88
 * Callers:
 *     sub_180023E0C @ 0x180023E0C (sub_180023E0C.c)
 *     sub_18043FDF0 @ 0x18043FDF0 (sub_18043FDF0.c)
 * Callees:
 *     sub_180023AA8 @ 0x180023AA8 (sub_180023AA8.c)
 *     sub_180023BD4 @ 0x180023BD4 (sub_180023BD4.c)
 */

__int64 __fastcall sub_180023B88(struct DirectUI::Element *a1, unsigned int *a2, _QWORD *a3)
{
  int v4; // ebx
  DirectUI::Element *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = sub_180023AA8(a1, a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_180023BD4(v6, a3);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)v4;
}
