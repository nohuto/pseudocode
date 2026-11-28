/*
 * XREFs of ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40
 * Callers:
 *     ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517 (-_CloseAutoplayPrompt@@YGXPBG@Z.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z @ 0x69975550 (-GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z.c)
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 *     ?SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z @ 0x69C0ED9D (-SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z @ 0x69C0EDD6 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z.c)
 */

int __stdcall CAutoplayDeviceDataManager::RemoveUI(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v2; // esi
  struct CAutoplayDeviceData *v4; // [esp+Ch] [ebp-4h] BYREF

  CCritSecDelayInitBase::Enter((LPCRITICAL_SECTION)((char *)this + 12));
  v2 = 0;
  if ( CAutoplayDeviceDataManager::GetDeviceData((HDPA *)this, (int)this, lpString2, &v4) >= 0 )
  {
    v2 = CAutoplayDeviceData::SetUI(v4, 0);
    if ( v2 >= 0 )
      v2 = CAutoplayDeviceDataManager::_RemoveDeviceData(this, lpString2);
    CAutoplayDeviceData::Release(v4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return v2;
}
