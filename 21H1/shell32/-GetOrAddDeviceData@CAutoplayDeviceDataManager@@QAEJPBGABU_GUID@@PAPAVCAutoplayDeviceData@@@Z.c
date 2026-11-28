/*
 * XREFs of ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EC4F
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z @ 0x69975550 (-GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 */

int __thiscall CAutoplayDeviceDataManager::GetOrAddDeviceData(
        CAutoplayDeviceDataManager *this,
        WCHAR *lpString2,
        const struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  CAutoplayDeviceDataManager *v4; // ecx
  int DeviceData; // esi

  CCritSecDelayInitBase::Enter(&stru_69D444DC);
  DeviceData = CAutoplayDeviceDataManager::GetDeviceData(
                 (HDPA *)&g_AutoplayDeviceDataManager,
                 (int)&stru_69D444DC,
                 lpString2,
                 a4);
  if ( DeviceData < 0 )
    DeviceData = CAutoplayDeviceDataManager::AddDeviceData(v4, lpString2, a3, a4);
  LeaveCriticalSection(&stru_69D444DC);
  return DeviceData;
}
