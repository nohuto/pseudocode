/*
 * XREFs of ?Invoke@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180087410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800791A0 (-LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchButton::Invoke(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        HWND a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v3; // rcx
  int v4; // eax

  v2 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v4 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(
           v3,
           (const WCHAR *)L"ms-windows-store://switchwindows");
    v2 = v4;
    if ( v4 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
