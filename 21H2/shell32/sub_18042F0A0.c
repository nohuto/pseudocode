/*
 * XREFs of sub_18042F0A0 @ 0x18042F0A0
 * Callers:
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_18042F080 @ 0x18042F080 (sub_18042F080.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1801023A0 @ 0x1801023A0 (sub_1801023A0.c)
 *     sub_180102460 @ 0x180102460 (sub_180102460.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180430F64 @ 0x180430F64 (sub_180430F64.c)
 */

__int64 __fastcall sub_18042F0A0(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)sub_180058B40(hInstance, 8u, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)&v6) >= 0 )
  {
    if ( (int)sub_1801023A0((__int64)a1) >= 0 )
    {
      if ( !*((_DWORD *)a1 + 92) )
        sub_180430F64(a1, *((unsigned int *)a1 + 71), *((unsigned int *)a1 + 70), v6);
      if ( *((_DWORD *)a1 + 66) == 1 )
      {
        v7 = 0LL;
        if ( (int)DirectUI::DUIXmlParser::CreateElement(v6, L"PreviewForceLoadMetadataContainer", 0LL, a1, 0LL, &v7) >= 0 )
          DirectUI::Element::Add(a1, v7);
      }
    }
    DirectUI::DUIXmlParser::Destroy(v6);
  }
  return sub_180102460((__int64)a1);
}
