/*
 * XREFs of sub_180446EA0 @ 0x180446EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::HWNDHost *__fastcall sub_180446EA0(DirectUI::HWNDHost *lpMem, char a2)
{
  DirectUI::HWNDHost::~HWNDHost(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
