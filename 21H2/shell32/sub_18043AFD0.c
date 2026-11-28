/*
 * XREFs of sub_18043AFD0 @ 0x18043AFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EE254 @ 0x1800EE254 (sub_1800EE254.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::ElementWithHWND *__fastcall sub_18043AFD0(DirectUI::ElementWithHWND *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805E9AF0;
  *((_QWORD *)lpMem + 40) = off_1805E9C80;
  *((_QWORD *)lpMem + 41) = off_1805E9CD8;
  sub_1800EE254(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
