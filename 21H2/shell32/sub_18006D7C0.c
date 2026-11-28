/*
 * XREFs of sub_18006D7C0 @ 0x18006D7C0
 * Callers:
 *     sub_18006D580 @ 0x18006D580 (sub_18006D580.c)
 *     sub_1801E7CD0 @ 0x1801E7CD0 (sub_1801E7CD0.c)
 * Callees:
 *     sub_18006D81C @ 0x18006D81C (sub_18006D81C.c)
 *     sub_18006D940 @ 0x18006D940 (sub_18006D940.c)
 */

__int64 __fastcall sub_18006D7C0(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rbx
  DirectUI::Element *v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = sub_18006D940(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = sub_18006D81C(v7);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v5, 0);
    else
      *a3 = v5;
  }
  return (unsigned int)v4;
}
