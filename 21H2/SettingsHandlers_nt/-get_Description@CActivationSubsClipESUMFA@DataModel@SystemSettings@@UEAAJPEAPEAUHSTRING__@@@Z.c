/*
 * XREFs of ?get_Description@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180081960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18008050C (-isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::get_Description(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  HSTRING *v5; // r8
  unsigned __int8 *v6; // rdx
  wchar_t *v7; // rcx
  int ResourceStringById; // eax
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2147942487LL;
LABEL_8:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_9;
  }
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
    || (SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
        SystemSettings::DataModel::CActivationStateSingleton::isClipESUSignInEnabled(
          (SystemSettings::DataModel::CActivationStateSingleton *)&v10,
          v6),
        v7 = L"SystemSettings_SubsClipESUMFASignIn_Button",
        !v10) )
  {
    v7 = L"SystemSettings_SubsClipESUMFASwitchAccount_Button";
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v7, a2, v5);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v4 = (unsigned int)ResourceStringById;
    goto LABEL_8;
  }
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
