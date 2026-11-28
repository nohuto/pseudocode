/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QAE@XZ @ 0x100A1692
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x1017C930 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x100A1A8A (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUCensusTrackingInfo@123@AA_N2PBG@Z @ 0x100A1B9C (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x100A1CAE (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(
        OOBE::Health::details::OOBEScenarioEvents *this)
{
  int v1; // ecx
  int v2; // ecx

  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
    this,
    this,
    &dword_1043C1E0,
    &dword_1043C1E0 + 1,
    this);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::CensusTrackingInfo>(
    &byte_1043C1C4,
    v1,
    (int)(&dword_1043C1E0 + 2),
    (int)(&dword_1043C1E0 + 3),
    v1);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
    (BYTE *)&dword_1043C1D1 + 3,
    v2,
    (int)&word_1043C1E4,
    (int)(&word_1043C1E4 + 1),
    v2);
}
