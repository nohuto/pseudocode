/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18015AFF0
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015A310 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  bool v1; // bl

  EnterCriticalSection(&stru_180342350);
  v1 = dword_180342378 != 0;
  LeaveCriticalSection(&stru_180342350);
  return v1;
}
