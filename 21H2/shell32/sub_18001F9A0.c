/*
 * XREFs of sub_18001F9A0 @ 0x18001F9A0
 * Callers:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001F9A0(HINSTANCE a1, unsigned __int16 a2, __int64 a3, HWND a4, DirectUI::DUIXmlParser *a5)
{
  DirectUI::DUIXmlParser *v5; // rdi
  int v9; // ebx

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  v9 = DirectUI::DUIXmlParser::Create(
         &a5,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))FreeIconList,
         0LL);
  if ( v9 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(a5, a4);
    v9 = DirectUI::DUIXmlParser::SetXMLFromResource(a5, (const unsigned __int16 *)a2, a1, (HINSTANCE)&_ImageBase);
    if ( v9 < 0 )
      DirectUI::DUIXmlParser::Destroy(a5);
    else
      *(_QWORD *)v5 = a5;
  }
  return (unsigned int)v9;
}
