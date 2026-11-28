/*
 * XREFs of ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800D8084
 * Callers:
 *     ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D77E0 (-GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D7F68 (-_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataMo.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetDefaultLunarCalendarLanguageType(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *a1)
{
  __int64 v2; // rdx
  int v3; // r8d
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rdi
  bool v7; // zf
  WCHAR LocaleName[88]; // [rsp+30h] [rbp-C8h] BYREF

  memset_0(LocaleName, 0, 0xAAuLL);
  if ( GetUserDefaultLocaleName(LocaleName, 85) <= 0
    || (int)SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty(
              a1,
              v2,
              v3) < 0 )
  {
    return 1LL;
  }
  v4 = (__int64 *)*((_QWORD *)a1 + 31);
  v5 = v4;
  v6 = (__int64 *)v4[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    do
    {
      if ( CompareStringOrdinal((LPCWCH)v6[4], -1, LocaleName, -1, 1) == 1 )
      {
        v6 = (__int64 *)v6[2];
      }
      else
      {
        v4 = v6;
        v6 = (__int64 *)*v6;
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
    v5 = (__int64 *)*((_QWORD *)a1 + 31);
  }
  if ( v4 == v5
    || (v7 = CompareStringOrdinal(LocaleName, -1, (LPCWCH)v4[4], -1, 1) == 1, v5 = (__int64 *)*((_QWORD *)a1 + 31), v7) )
  {
    v4 = v5;
  }
  if ( v4 == v5 )
    return 1LL;
  else
    return *((unsigned int *)v4 + 10);
}
