/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x18019C028
 * Callers:
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18019BEC0 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C318 (-UpdateOneSettingsValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C56C (-UpdateRegistryValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _OWORD *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 176), 0, 1) == 1 )
        *(_BYTE *)(a1 + 177) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(a1);
      result = *(_BYTE *)(a1 + 177);
      if ( result )
      {
        *a3 = *(_OWORD *)(a1 + 180);
        return *(_BYTE *)(a1 + 177);
      }
    }
    else
    {
      if ( a2 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
        __debugbreak();
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 241), 0, 1) == 1 )
        *(_BYTE *)(a1 + 242) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateOneSettingsValue(a1);
      result = *(_BYTE *)(a1 + 242);
      if ( result )
      {
        *a3 = *(_OWORD *)(a1 + 244);
        return *(_BYTE *)(a1 + 242);
      }
    }
  }
  else
  {
    result = 1;
    *a3 = *(_OWORD *)(a1 + 96);
  }
  return result;
}
