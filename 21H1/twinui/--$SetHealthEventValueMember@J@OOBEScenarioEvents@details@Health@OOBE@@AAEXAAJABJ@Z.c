/*
 * XREFs of ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z @ 0x103F4D34
 * Callers:
 *     ??$SetEventValue@$0BC@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x103F4C21 (--$SetEventValue@$0BC@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z @ 0x103F4C5A (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z.c)
 *     ??$SetEventValue@$0P@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z @ 0x103F4CE3 (--$SetEventValue@$0P@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x100A1CAE (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x103F63F7 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z.c)
 */

LPCWSTR __thiscall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(
        OOBE::Health::details::OOBEScenarioEvents *this,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  LPCWSTR result; // eax

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(this, &Data, 168, &dword_1043C1E0, &dword_1043C1E0 + 1, L"Health");
  result = *a3;
  if ( *a3 != *a2 )
  {
    *a2 = result;
    dword_1043C1E0 = 1;
    return OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
             (int)a2,
             (int)a2,
             &dword_1043C1E0,
             (const WCHAR *)(&dword_1043C1E0 + 1),
             (int)a2);
  }
  return result;
}
