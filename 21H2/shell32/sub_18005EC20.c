/*
 * XREFs of sub_18005EC20 @ 0x18005EC20
 * Callers:
 *     sub_18010D0C0 @ 0x18010D0C0 (sub_18010D0C0.c)
 *     sub_18010D140 @ 0x18010D140 (sub_18010D140.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall sub_18005EC20(const unsigned __int16 *a1)
{
  DirectUI::DUIXmlParser *Value; // rax
  struct DirectUI::Value *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  Value = (DirectUI::DUIXmlParser *)TlsGetValue(dword_180700AC8);
  if ( Value )
    DirectUI::DUIXmlParser::GetSheet(Value, a1, &v4);
  return v4;
}
