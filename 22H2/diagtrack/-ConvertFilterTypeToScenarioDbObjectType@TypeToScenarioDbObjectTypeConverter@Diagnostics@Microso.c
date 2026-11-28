/*
 * XREFs of ?ConvertFilterTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VFilterType@23@@Z @ 0x1800D9A64
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180072510 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C4070 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D7C80 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertFilterTypeToScenarioDbObjectType(
        __int16 *a1,
        __int16 a2,
        __int64 a3,
        const char *a4)
{
  __int16 v4; // ax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v4 = 6;
        break;
      case 2:
        v4 = 7;
        break;
      case 3:
        v4 = 8;
        break;
      case 4:
        v4 = 9;
        break;
      case 5:
        v4 = 10;
        break;
      case 6:
        v4 = 11;
        break;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x35A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
          a4);
        __debugbreak();
    }
  }
  else
  {
    v4 = 5;
  }
  *a1 = v4;
  return a1;
}
