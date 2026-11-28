/*
 * XREFs of sub_1800EE108 @ 0x1800EE108
 * Callers:
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 *     sub_18010FE30 @ 0x18010FE30 (sub_18010FE30.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EE1E8 @ 0x1800EE1E8 (sub_1800EE1E8.c)
 *     sub_1800EE294 @ 0x1800EE294 (sub_1800EE294.c)
 */

__int64 __fastcall sub_1800EE108(int a1, __int64 a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180070F80(0x170uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1800EE1E8(v7);
    *(_QWORD *)v8 = &off_1805B8F48;
    *((_QWORD *)v8 + 40) = off_1805B8F10;
    *((_QWORD *)v8 + 41) = off_1805B8EE0;
    v6 = sub_1800EE294((_DWORD)v8, 0, 3, a1, a2);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      v6 = DirectUI::Element::SetActive(v8, 3);
      DirectUI::Element::SetAccessible(v8, 1);
      if ( v6 >= 0 )
        *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
