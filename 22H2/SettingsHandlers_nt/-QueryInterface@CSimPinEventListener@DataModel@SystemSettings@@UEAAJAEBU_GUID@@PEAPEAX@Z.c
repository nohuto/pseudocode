/*
 * XREFs of ?QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30D0
 * Callers:
 *     ?QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4100 (-QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSimPinEventListener::QueryInterface(
        SystemSettings::DataModel::CSimPinEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 168, (LPCQITAB)&off_180273688, a2, a3);
}
