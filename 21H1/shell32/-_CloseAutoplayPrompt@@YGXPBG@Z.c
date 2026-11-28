/*
 * XREFs of ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 *     _SHELL32_CloseAutoplayPrompt@4 @ 0x69AD4640 (_SHELL32_CloseAutoplayPrompt@4.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z @ 0x69975550 (-GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z.c)
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 *     ?GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z @ 0x69C0EC97 (-GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 */

void __thiscall _CloseAutoplayPrompt(const WCHAR *this)
{
  struct IAutoPlayUI *v2; // edi
  struct IAutoPlayUI *v3; // [esp+4h] [ebp-8h] BYREF
  CAutoplayDeviceData *v4; // [esp+8h] [ebp-4h] BYREF

  CCritSecDelayInitBase::Enter(&g_csAutoplayDeviceDataManager);
  if ( CAutoplayDeviceDataManager::GetDeviceData((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, this, &v4) >= 0 )
  {
    if ( CAutoplayDeviceData::GetUI(v4, &v3) >= 0 )
    {
      v2 = v3;
      (*(void (__thiscall **)(_DWORD, struct IAutoPlayUI *))(*(_DWORD *)v3 + 40))(*(_DWORD *)(*(_DWORD *)v3 + 40), v3);
      (*(void (__thiscall **)(_DWORD, struct IAutoPlayUI *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
    CAutoplayDeviceData::Release(v4);
    CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, this);
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
}
