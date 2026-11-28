/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x180136C04
 * Callers:
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180136B68 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C9CC (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019CCE0 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _QWORD *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(a1);
      result = *(_BYTE *)(a1 + 169);
      if ( result )
      {
        *a3 = *(_QWORD *)(a1 + 176);
        return *(_BYTE *)(a1 + 169);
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 225), 0, 1) == 1 )
        *(_BYTE *)(a1 + 226) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(a1);
      result = *(_BYTE *)(a1 + 226);
      if ( result )
      {
        *a3 = *(_QWORD *)(a1 + 232);
        return *(_BYTE *)(a1 + 226);
      }
    }
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 96);
    return 1;
  }
  return result;
}
