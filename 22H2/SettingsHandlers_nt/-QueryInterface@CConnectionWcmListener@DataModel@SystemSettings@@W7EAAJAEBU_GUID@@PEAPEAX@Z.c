/*
 * XREFs of ?QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionWcmListener::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CConnectionWcmListener::QueryInterface(
           (SystemSettings::DataModel::CConnectionWcmListener *)(a1 - 8),
           a2,
           a3);
}
