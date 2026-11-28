/*
 * XREFs of sub_180484DC0 @ 0x180484DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::HWNDHost *__fastcall sub_180484DC0(DirectUI::HWNDHost *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805CDCF0;
  DirectUI::HWNDHost::~HWNDHost(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
