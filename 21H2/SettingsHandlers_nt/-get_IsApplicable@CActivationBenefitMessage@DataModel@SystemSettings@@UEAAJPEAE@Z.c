/*
 * XREFs of ?get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007CA50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBenefitMessage::get_IsApplicable(
        SystemSettings::DataModel::CActivationBenefitMessage *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // di
  int v4; // ebx

  v3 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
    || (v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493),
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL),
        v4 == 1) )
  {
    v3 = 1;
  }
  *a2 = v3;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
