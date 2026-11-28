/*
 * XREFs of ?get_IsApplicable@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800819E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::get_IsApplicable(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  int Value; // eax
  __int64 v6; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      *a2 = 0;
      v8 = 0;
      Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                -2147483646LL,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\ESU",
                L"EnableESUSubscriptionCheck",
                &v8);
      v6 = (unsigned int)Value;
      if ( Value >= 0 )
      {
        if ( v8 == 1 )
          *a2 = 1;
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Value);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    }
    if ( *((_BYTE *)this + 250) )
      *a2 = 0;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
