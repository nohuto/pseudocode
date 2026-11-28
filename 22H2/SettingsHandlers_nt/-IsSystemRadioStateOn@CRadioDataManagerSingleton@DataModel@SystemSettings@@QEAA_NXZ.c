/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18015A210
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180159530 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  bool v1; // bl

  EnterCriticalSection(&stru_180340350);
  v1 = dword_180340378 != 0;
  LeaveCriticalSection(&stru_180340350);
  return v1;
}
