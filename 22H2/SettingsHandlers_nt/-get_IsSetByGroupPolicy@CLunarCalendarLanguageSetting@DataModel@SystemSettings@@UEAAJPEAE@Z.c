/*
 * XREFs of ?get_IsSetByGroupPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D67A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@PEAE@Z @ 0x1800D73D4 (-_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetLunarCalendarLanguageTypeFromPolicy(this, a2);
  return 0LL;
}
