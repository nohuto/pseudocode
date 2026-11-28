/*
 * XREFs of ?isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18008050C
 * Callers:
 *     ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180080574 (-getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180081874 (-GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRIN.c)
 *     ?get_Description@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180081960 (-get_Description@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::isClipESUSignInEnabled(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int8 *a2)
{
  int Value; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  *(_BYTE *)this = 0;
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            -2147483647LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\ESU",
            L"VerifyMFAInClipESU",
            &v6);
  v4 = Value;
  if ( Value >= 0 )
  {
    if ( v6 == 1 )
      *(_BYTE *)this = 1;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Value);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
