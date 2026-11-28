/*
 * XREFs of sub_180058B90 @ 0x180058B90
 * Callers:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1800ED040 @ 0x1800ED040 (sub_1800ED040.c)
 *     sub_1800EE364 @ 0x1800EE364 (sub_1800EE364.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_1800BA8F8 @ 0x1800BA8F8 (sub_1800BA8F8.c)
 */

__int64 __fastcall sub_180058B90(
        HINSTANCE a1,
        unsigned int a2,
        __int64 a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5,
        struct DirectUI::Value *(*a6)(const unsigned __int16 *, void *),
        void *a7)
{
  int v10; // ebp
  HINSTANCE v11; // rsi
  int v12; // edi

  v10 = 0;
  *a5 = 0LL;
  v11 = (HINSTANCE)sub_1800BA8F8(0LL);
  if ( v11 )
    v10 = 1;
  else
    v11 = a1;
  v12 = DirectUI::DUIXmlParser::Create(
          a5,
          a6,
          a7,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))FreeIconList,
          0LL);
  if ( v12 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    v12 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a5, a2, a1, v11, (HINSTANCE)&_ImageBase);
  }
  if ( v10 )
    FreeLibrary(v11);
  if ( v12 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v12;
}
