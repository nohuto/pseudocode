/*
 * XREFs of ??0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x10112209
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D (-_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

void *__thiscall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        void *this,
        unsigned __int16 *a2,
        int a3,
        char a4,
        _DWORD *a5,
        int a6,
        char a7,
        int a8)
{
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]

  *((_DWORD *)this + 1) = a3;
  *((_BYTE *)this + 17) = a7;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 28) = a4;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 16) = 1;
  *((_DWORD *)this + 5) = 3;
  *((_DWORD *)this + 6) = 39;
  *((_DWORD *)this + 8) = *a5;
  *((_DWORD *)this + 9) = a5[1];
  *((_DWORD *)this + 10) = a5[2];
  *((_DWORD *)this + 11) = a5[3];
  *((_DWORD *)this + 12) = *a5;
  *((_DWORD *)this + 13) = a5[1];
  *((_DWORD *)this + 14) = a5[2];
  *((_DWORD *)this + 15) = a5[3];
  *((_DWORD *)this + 16) = a6;
  *((_DWORD *)this + 17) = a8;
  StringCchCopyW(256, (char *)this + 72, a2, v10, v11);
  return this;
}
