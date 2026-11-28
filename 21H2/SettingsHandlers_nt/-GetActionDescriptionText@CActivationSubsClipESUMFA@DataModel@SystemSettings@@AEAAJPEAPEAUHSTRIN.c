/*
 * XREFs of ?GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180081874
 * Callers:
 *     ?GetProperty@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180081650 (-GetProperty@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18008050C (-isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::GetActionDescriptionText(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  HSTRING *v5; // r8
  int Value; // eax
  __int64 v7; // rcx
  bool v8; // di
  unsigned __int8 *v9; // rdx
  wchar_t *v10; // rcx
  int ResourceStringById; // eax
  SystemSettings::DataModel::CActivationSubsClipESUMFA *v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+38h] [rbp+10h] BYREF

  v13 = this;
  LOBYTE(v13) = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2147942487LL;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_14;
  }
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_10;
  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v14 = 0;
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\ESU",
            L"Win10CommercialW365ESUEligible",
            &v14);
  v7 = (unsigned int)Value;
  if ( Value >= 0 )
  {
    v8 = v14 == 1;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Value);
    v8 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::isClipESUSignInEnabled(
    (SystemSettings::DataModel::CActivationStateSingleton *)&v13,
    v9);
  if ( v8 )
  {
    v10 = L"SystemSettings_SubsClipESUSuccessful_Description";
    goto LABEL_11;
  }
  v10 = L"SystemSettings_SubsClipESUMFASignIn_Description";
  if ( !(_BYTE)v13 )
LABEL_10:
    v10 = L"SystemSettings_SubsClipESUMFASwitchAccount_Description";
LABEL_11:
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a2, v5);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v4 = (unsigned int)ResourceStringById;
    goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
