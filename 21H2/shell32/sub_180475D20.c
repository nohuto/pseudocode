/*
 * XREFs of sub_180475D20 @ 0x180475D20
 * Callers:
 *     sub_180476394 @ 0x180476394 (sub_180476394.c)
 * Callees:
 *     sub_180475C94 @ 0x180475C94 (sub_180475C94.c)
 */

__int64 __fastcall sub_180475D20(DirectUI::Element *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  const struct DirectUI::PropertyInfo *v5; // rax
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  const struct DirectUI::PropertyInfo *v9; // rax

  v2 = a2[1];
  v5 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
  result = sub_180475C94(a1, v5, v2);
  if ( (int)result >= 0 )
  {
    v8 = *a2;
    v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v7);
    return sub_180475C94(a1, v9, v8);
  }
  return result;
}
