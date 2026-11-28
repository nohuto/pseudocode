/*
 * XREFs of ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180070968
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18006FA90 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800709A8 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C3E80 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VReservedStateOrdinal@23@@Z @ 0x1802024A0 (-GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@.c)
 *     ?GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x1802026D0 (-GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@.c)
 *     ?GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x180202700 (-GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdi.c)
 *     ?IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z @ 0x1802027D0 (-IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 252 )
    return 1LL;
  if ( a2 != 253 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioDef.h",
      a4);
    __debugbreak();
  }
  return 0LL;
}
