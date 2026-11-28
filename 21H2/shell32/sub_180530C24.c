/*
 * XREFs of sub_180530C24 @ 0x180530C24
 * Callers:
 *     sub_180325B7C @ 0x180325B7C (sub_180325B7C.c)
 *     sub_1803271C8 @ 0x1803271C8 (sub_1803271C8.c)
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 *     sub_18033BE98 @ 0x18033BE98 (sub_18033BE98.c)
 *     sub_18033C004 @ 0x18033C004 (sub_18033C004.c)
 *     sub_18033C0EC @ 0x18033C0EC (sub_18033C0EC.c)
 *     sub_1804865E4 @ 0x1804865E4 (sub_1804865E4.c)
 * Callees:
 *     sub_18001FD4C @ 0x18001FD4C (sub_18001FD4C.c)
 */

int __fastcall sub_180530C24(
        __int64 a1,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        __int64 a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::DUIXmlParser *v8; // rax

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  v8 = (DirectUI::DUIXmlParser *)sub_18001FD4C();
  if ( v8 )
    return DirectUI::DUIXmlParser::CreateElement(v8, a2, a3, 0LL, a5, a6);
  else
    return -2147467259;
}
