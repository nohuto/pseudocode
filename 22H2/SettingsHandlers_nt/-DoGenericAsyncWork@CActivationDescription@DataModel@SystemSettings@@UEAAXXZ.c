/*
 * XREFs of ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x18007C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782E4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180078BAC (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802042CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationDescription::DoGenericAsyncWork(
        SystemSettings::DataModel::CActivationDescription *this)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v3; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rax
  int ErrorDescription; // eax
  int v6; // ebx
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+18h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v8 = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = Current;
  if ( Current )
  {
    if ( !*((_BYTE *)Current + 82) && *((_QWORD *)Current + 7) )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)Current + 7, &dwindex);
    if ( *((int *)v3 + 50) >= 0 )
    {
      v4 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ErrorDescription = SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(v4);
      v6 = ErrorDescription;
      if ( ErrorDescription >= 0 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUpdating");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Description");
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ErrorDescription);
      }
      if ( v6 < 0 )
        CProviderUtils::LogError(v6, 0x1C22u);
    }
  }
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
}
