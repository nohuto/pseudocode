/*
 * XREFs of sub_1801109A0 @ 0x1801109A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

DirectUI::Layout *__fastcall sub_1801109A0(DirectUI::Layout *lpMem, char a2)
{
  DirectUI::Layout::~Layout(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
