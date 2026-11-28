/*
 * XREFs of sub_180487AD8 @ 0x180487AD8
 * Callers:
 *     sub_1804864FC @ 0x1804864FC (sub_1804864FC.c)
 * Callees:
 *     sub_1804852EC @ 0x1804852EC (sub_1804852EC.c)
 *     sub_1804858F8 @ 0x1804858F8 (sub_1804858F8.c)
 */

__int64 __fastcall sub_180487AD8(struct DirectUI::Element *a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_1804852EC((__int64)a1, a1, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = (DirectUI::Element *)sub_1804858F8((__int64)v5);
    v2 = DirectUI::Element::SetID(v3, L"CBE_Content");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(a1, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0) )
    {
      DirectUI::Element::Destroy(v5, 0);
    }
    else
    {
      *((_QWORD *)a1 + 30) = v3;
    }
  }
  return (unsigned int)v2;
}
