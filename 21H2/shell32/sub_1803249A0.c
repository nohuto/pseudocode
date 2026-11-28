/*
 * XREFs of sub_1803249A0 @ 0x1803249A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::ClassInfoBase *__fastcall sub_1803249A0(DirectUI::ClassInfoBase *lpMem, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
