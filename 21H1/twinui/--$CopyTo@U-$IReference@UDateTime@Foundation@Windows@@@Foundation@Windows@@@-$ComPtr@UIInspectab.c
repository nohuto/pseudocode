/*
 * XREFs of ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PAPAX@Z @ 0x101BE4CA
 * Callers:
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C505B (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C51A4 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appoint_ea_101C51A4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
        _DWORD *this,
        int *a2,
        int a3)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_5541d8a7_497c_5aa4_86fc_7713adbf2a2c,
           a2);
}
