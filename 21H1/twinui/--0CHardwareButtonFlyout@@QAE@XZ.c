/*
 * XREFs of ??0CHardwareButtonFlyout@@QAE@XZ @ 0x103BFD82
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

CHardwareButtonFlyout *__thiscall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  char v2; // al
  unsigned int v3; // eax
  CHardwareButtonFlyout *result; // eax
  int v5; // [esp-4h] [ebp-20h]

  v2 = IsComCtl32Present((int)this);
  *((_DWORD *)this + 2) = 65538;
  *((_DWORD *)this + 1) = -2147024875;
  v5 = v2 != 0 ? 0 : 2;
  *((_DWORD *)this + 3) = v5;
  *((_DWORD *)this + 1) = CDUIResourceManager::InitThread(&g_resmgrHardwareButtonFlyout, 65538, v5);
  *((_DWORD *)this + 20) = 1000;
  *(_DWORD *)this = &CHardwareButtonFlyout::`vftable';
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = L"194B991C-6E04-4C27-B83E-82113A4EAA1F";
  *((_DWORD *)this + 7) = L"73316277-253C-468F-AC24-E8E8027A8876";
  *((_DWORD *)this + 8) = L"A2D8F577-3E4D-4C2C-9548-82974C76DD1E";
  *((_DWORD *)this + 9) = L"DB56CBE9-2CA4-4E60-BB92-3DE45FDF5761";
  *((_DWORD *)this + 10) = L"059933B3-A082-4154-BF16-D954E9BF496B";
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 19) = 3000;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_WORD *)this + 66) = 256;
  *((_BYTE *)this + 134) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_WORD *)this + 72) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 43) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_BYTE *)this + 260) = 0;
  *((_DWORD *)this + 66) = 0;
  v3 = *((_DWORD *)this + 20) / 0xFFu;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 21) = v3;
  result = this;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 57) = 0;
  return result;
}
