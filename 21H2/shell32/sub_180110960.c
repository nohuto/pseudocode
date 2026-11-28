/*
 * XREFs of sub_180110960 @ 0x180110960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

DirectUI::ClassInfoBase *__fastcall sub_180110960(DirectUI::ClassInfoBase *lpMem, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
