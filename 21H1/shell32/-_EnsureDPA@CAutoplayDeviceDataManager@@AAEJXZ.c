/*
 * XREFs of ?_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ @ 0x699755AE
 * Callers:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z @ 0x69975550 (-GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z @ 0x69C0EDD6 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CAutoplayDeviceDataManager::_EnsureDPA(CAutoplayDeviceDataManager *this)
{
  int v2; // esi
  HDPA v4; // eax

  v2 = 0;
  if ( !*((_DWORD *)this + 11) )
  {
    v4 = DPA_Create(4);
    *((_DWORD *)this + 11) = v4;
    if ( !v4 )
      return -2147024882;
  }
  return v2;
}
