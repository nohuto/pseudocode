/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A (-OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z @ 0x103C8142 (-HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z @ 0x103C4A9E (-SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 */

int __thiscall CTransportControlsManager::OnPlayPause(CTransportControlsElement **this, int a2)
{
  int Capabilities; // esi
  __int16 v4; // dx
  int v5; // ebx
  unsigned __int16 *v6; // eax
  _TP_TIMER *ThreadpoolTimer; // eax
  DWORD v8; // ecx
  char v10; // [esp+13h] [ebp-1Dh]
  bool v11; // [esp+14h] [ebp-1Ch]
  bool v12[4]; // [esp+18h] [ebp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+1Ch] [ebp-14h] BYREF
  _DWORD v14[3]; // [esp+24h] [ebp-Ch] BYREF

  *(_DWORD *)v12 = 0;
  memset(v14, 0, sizeof(v14));
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)this,
                   (enum MediaPlaybackCapabilities *)v12);
  if ( Capabilities >= 0 )
  {
    v4 = *(_WORD *)v12;
    v11 = 0;
    v5 = a2;
    v12[0] = (v12[0] & 3) != 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( (v4 & 2) == 0 )
          goto LABEL_27;
        v11 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          L"Pause",
          0xFFFFFFFF);
LABEL_22:
        ThreadpoolTimer = this[2];
        if ( ThreadpoolTimer
          || (ThreadpoolTimer = CreateThreadpoolTimer(CTransportControlsManager::s_ButtonStateRefreshCallback, this, 0),
              (this[2] = ThreadpoolTimer) != 0) )
        {
          if ( !IsThreadpoolTimerSet(ThreadpoolTimer) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v8 = (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime + 10000000LL) >> 32;
            SystemTimeAsFileTime.dwLowDateTime += 10000000;
            SystemTimeAsFileTime.dwHighDateTime = v8;
            CTransportControlsElement::SetPlayPauseButtonState(this[1], v11, v12[0]);
            SetThreadpoolTimer(this[2], &SystemTimeAsFileTime, 0, 0);
          }
        }
        Capabilities = CTransportControlsManager::_SendAppCommand(this, v5);
LABEL_27:
        if ( Capabilities >= 0 )
          goto LABEL_33;
        goto LABEL_28;
      }
      if ( a2 != 10 )
        goto LABEL_27;
      v10 = 1;
      if ( (v4 & 0x400) != 0 )
      {
        if ( (v4 & 2) != 0 )
          goto LABEL_12;
      }
      else
      {
        if ( (v4 & 1) == 0 )
        {
          if ( (v4 & 2) != 0 )
          {
            v5 = 1;
LABEL_12:
            v11 = 1;
            v6 = L"Pause";
            goto LABEL_21;
          }
          if ( (v4 & 4) != 0 )
          {
            v5 = 2;
            v11 = 1;
            v6 = L"Stop";
          }
          else
          {
            v10 = 0;
            v6 = L"Error";
          }
LABEL_21:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v14,
            v6,
            0xFFFFFFFF);
          if ( !v10 )
            goto LABEL_27;
          goto LABEL_22;
        }
        v5 = 0;
      }
    }
    else
    {
      if ( (v4 & 1) == 0 )
        goto LABEL_27;
      v10 = 1;
    }
    v11 = 0;
    v6 = L"Play";
    goto LABEL_21;
  }
LABEL_28:
  CTransportControlsElement::SetVisible(this[1], 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      18,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      Capabilities);
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  return Capabilities;
}
