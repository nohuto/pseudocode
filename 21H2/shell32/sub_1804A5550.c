/*
 * XREFs of sub_1804A5550 @ 0x1804A5550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_1804A5550(LPVOID lpMem, char a2)
{
  DirectUI::DUIXmlParser *v4; // rcx

  *(_QWORD *)lpMem = &off_1805EE770;
  v4 = (DirectUI::DUIXmlParser *)*((_QWORD *)lpMem + 5);
  if ( v4 )
    DirectUI::DUIXmlParser::Destroy(v4);
  if ( *((_BYTE *)lpMem + 32) )
  {
    UnInitThread(v4);
    UnInitProcessPriv(&_ImageBase);
  }
  sub_18001757C((__int64 *)lpMem + 9);
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
