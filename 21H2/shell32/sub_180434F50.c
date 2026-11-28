/*
 * XREFs of sub_180434F50 @ 0x180434F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EE254 @ 0x1800EE254 (sub_1800EE254.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::ElementWithHWND *__fastcall sub_180434F50(DirectUI::ElementWithHWND *lpMem, char a2)
{
  sub_1800EE254(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
