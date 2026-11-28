/*
 * XREFs of ??$ActivateInstance@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIDataPackage@DataTransfer@ApplicationModel@1@@Z @ 0x10367806
 * Callers:
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x10368AB0 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPa.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::ApplicationModel::DataTransfer::IDataPackage>@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-14h]
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = RoActivateInstance(a2, &v7);
  if ( v4 >= 0 )
  {
    HIDWORD(v6) = a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&_GUID_61ebf5c7_efea_4346_9554_981d7e198ffe, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_61ebf5c7_efea_4346_9554_981d7e198ffe,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}
