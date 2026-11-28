/*
 * XREFs of sub_1800EB8D4 @ 0x1800EB8D4
 * Callers:
 *     sub_1800EBC68 @ 0x1800EBC68 (sub_1800EBC68.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_1800EB8D4(DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)sub_180070F80(0x30uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *a1 = v4;
    *(_QWORD *)v4 = &off_1805B8900;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
