/*
 * XREFs of ?_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2CB
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209B7A (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@.c)
 * Callees:
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

int __thiscall CJsonSerializer::_SetBasicEventValues(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        wchar_t *Str,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int result; // eax

  result = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"L.Item", a4);
  if ( result >= 0 )
    return CJsonSerializer::_SetTelemetryId(this, Str, a4);
  return result;
}
