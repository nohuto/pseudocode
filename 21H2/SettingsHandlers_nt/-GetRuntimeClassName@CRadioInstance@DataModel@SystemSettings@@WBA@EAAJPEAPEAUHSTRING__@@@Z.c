/*
 * XREFs of ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015BDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::DataModel::CRadioInstance::GetRuntimeClassName(
           (SystemSettings::DataModel::CRadioInstance *)(a1 - 16),
           a2);
}
