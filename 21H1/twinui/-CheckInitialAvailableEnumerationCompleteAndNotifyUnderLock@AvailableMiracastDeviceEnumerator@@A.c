/*
 * XREFs of ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AAEXXZ @ 0x10374C60
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4Miracas.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AAEXXZ @ 0x103753AC (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __thiscall AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(
        AvailableMiracastDeviceEnumerator *this)
{
  unsigned int v2; // eax
  char v3; // bl
  int v4; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // [esp-Ch] [ebp-14h]
  unsigned int v8; // [esp+4h] [ebp-4h]

  if ( *((_BYTE *)this + 68) && !*((_BYTE *)this + 96) )
  {
    v2 = 0;
    v3 = 1;
    v8 = 0;
    if ( *((_DWORD *)this + 21) )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = *((_DWORD *)this + 20);
        if ( *(_BYTE *)(v4 + v5 + 8) )
        {
          v6 = *(_DWORD *)(v4 + v5 + 4);
          if ( v6 )
          {
            if ( !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6)
              || (v7 = *(_DWORD *)(v4 + *((_DWORD *)this + 20) + 4),
                  (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 24))(*(_DWORD *)(*(_DWORD *)v7 + 24), v7) == 1) )
            {
              v3 = 0;
              goto LABEL_17;
            }
            v2 = v8;
          }
        }
        ++v2;
        v4 += 12;
        v8 = v2;
        if ( v2 >= *((_DWORD *)this + 21) )
        {
          v3 = 1;
          break;
        }
      }
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        38,
        (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 15) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 15) + 24),
      *((_DWORD *)this + 15));
LABEL_17:
    *((_BYTE *)this + 96) = v3;
  }
}
