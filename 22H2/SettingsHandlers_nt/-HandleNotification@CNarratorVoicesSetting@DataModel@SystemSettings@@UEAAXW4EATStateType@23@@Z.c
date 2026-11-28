/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006B260
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006B4FC (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r14
  SystemSettings::DataModel::CSettingBase *v5; // rbp
  __int64 v6; // rsi

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 1, 1) )
  {
    v2 = (RTL_SRWLOCK *)(a1 + 80);
    AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
    v3 = (RTL_SRWLOCK *)(a1 + 80);
    v4 = *(_QWORD *)(a1 + 40);
    if ( a1 != -80 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 80));
      v3 = 0LL;
    }
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 216),
                0LL) >= 0 )
    {
      AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
      v6 = *(_QWORD *)(a1 + 40);
      if ( v2 )
        ReleaseSRWLockShared(v2);
      if ( v4 != v6 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
    }
    if ( v3 )
      ReleaseSRWLockShared(v3);
  }
}
