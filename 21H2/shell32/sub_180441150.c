/*
 * XREFs of sub_180441150 @ 0x180441150
 * Callers:
 *     sub_1804412A0 @ 0x1804412A0 (sub_1804412A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

void __fastcall sub_180441150(__int64 *a1)
{
  DirectUI::DUIXmlParser *v2; // rcx
  void *v3; // rcx

  *a1 = (__int64)&off_1805EA078;
  v2 = (DirectUI::DUIXmlParser *)a1[33];
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (void *)a1[50];
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[50] = 0LL;
  }
  sub_1800056F0(a1 + 47);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
