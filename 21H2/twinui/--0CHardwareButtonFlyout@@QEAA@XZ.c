/*
 * XREFs of ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E8284
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DCE50 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000E010 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x1800BF540 (IsComCtl32Present.c)
 */

// Hidden C++ exception states: #wind=1
CHardwareButtonFlyout *__fastcall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  char v2; // al

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  *((_DWORD *)this + 4) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread((__int64)&g_resmgrHardwareButtonFlyout, 0x10002u);
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = L"194B991C-6E04-4C27-B83E-82113A4EAA1F";
  *((_QWORD *)this + 5) = L"73316277-253C-468F-AC24-E8E8027A8876";
  *((_QWORD *)this + 6) = L"A2D8F577-3E4D-4C2C-9548-82974C76DD1E";
  *((_QWORD *)this + 7) = L"DB56CBE9-2CA4-4E60-BB92-3DE45FDF5761";
  *((_QWORD *)this + 8) = L"059933B3-A082-4154-BF16-D954E9BF496B";
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 34) = 3000;
  *((_DWORD *)this + 35) = 1000;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 120) = 256;
  *((_BYTE *)this + 242) = 0;
  *(_QWORD *)((char *)this + 244) = 0LL;
  *((_WORD *)this + 126) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 92) = 0;
  *(_QWORD *)((char *)this + 396) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_BYTE *)this + 440) = 0;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 36) = *((_DWORD *)this + 35) / 0xFFu;
  *(_QWORD *)((char *)this + 380) = 0LL;
  *(_QWORD *)((char *)this + 388) = 0LL;
  return this;
}
