/*
 * XREFs of ?CreateStyleParser@CDUIHost@@UAEJPAPAVDUIXmlParser@DirectUI@@@Z @ 0x103C0660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CDUIHost::CreateStyleParser(CDUIHost *this, struct DirectUI::DUIXmlParser **a2)
{
  int v3; // edi
  DirectUI::Value *Value; // ebx
  float Int; // [esp+10h] [ebp-4h]
  float v7; // [esp+10h] [ebp-4h]

  *a2 = 0;
  v3 = DirectUI::DUIXmlParser::Create(a2, 0, 0, 0, 0);
  if ( v3 < 0 )
    goto LABEL_10;
  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ScaleFactorProp,
            2,
            0);
  Int = (float)DirectUI::Value::GetInt(Value);
  v7 = Int / 100.0;
  DirectUI::DUIXmlParser::SetScaleFactor(*a2, v7);
  v3 = DirectUI::DUIXmlParser::SetXMLFromResource(*a2, 0x2261u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  if ( Value )
    DirectUI::Value::Release(Value);
  if ( v3 < 0 )
  {
LABEL_10:
    if ( *a2 )
    {
      DirectUI::DUIXmlParser::Destroy(*a2);
      *a2 = 0;
    }
  }
  return v3;
}
