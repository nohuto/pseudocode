/*
 * XREFs of sub_1801073E0 @ 0x1801073E0
 * Callers:
 *     sub_180107330 @ 0x180107330 (sub_180107330.c)
 *     sub_1801E7BA0 @ 0x1801E7BA0 (sub_1801E7BA0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800EEC50 @ 0x1800EEC50 (sub_1800EEC50.c)
 *     sub_180107468 @ 0x180107468 (sub_180107468.c)
 */

__int64 __fastcall sub_1801073E0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rsi
  __int64 v6; // rax

  v4 = sub_1800EEC50(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    v4 = sub_180107468(*a3);
    if ( v4 >= 0 )
    {
      v6 = SHCORE_188(sub_180437F50, -3LL, 0LL, 0LL, 0LL, v5);
      *((_QWORD *)v5 + 49) = v6;
      if ( v6 )
        return 0;
      v4 = sub_1800B4744();
      if ( v4 >= 0 )
        return (unsigned int)v4;
    }
    DirectUI::Element::Destroy(*a3, 0);
    *a3 = 0LL;
  }
  return (unsigned int)v4;
}
