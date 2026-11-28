/*
 * XREFs of ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800DDC00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800DD644 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800DDADC (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  char v1; // bl

  v1 = 1;
  if ( SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(this)
    && !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 209) )
  {
    return *((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 208);
  }
  return v1;
}
