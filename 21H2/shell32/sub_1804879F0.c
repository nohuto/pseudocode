/*
 * XREFs of sub_1804879F0 @ 0x1804879F0
 * Callers:
 *     sub_1804864FC @ 0x1804864FC (sub_1804864FC.c)
 * Callees:
 *     sub_180485248 @ 0x180485248 (sub_180485248.c)
 *     sub_180486294 @ 0x180486294 (sub_180486294.c)
 */

__int64 __fastcall sub_1804879F0(struct DirectUI::Element *a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  int v4; // eax
  DirectUI::Button *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180485248((__int64)a1, a1, 0LL, &v6);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = DirectUI::Element::SetID(v6, L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(a1, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0)
      || (v4 = sub_180486294(a1), v2 = DirectUI::Element::SetContentAlign(v3, v4), v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0);
    }
    else
    {
      *((_QWORD *)a1 + 29) = v3;
    }
  }
  return (unsigned int)v2;
}
